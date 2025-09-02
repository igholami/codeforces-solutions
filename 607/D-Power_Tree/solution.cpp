#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
const int SS = 4 * N;
const int MOD = 1e9 + 7;
 vector<int> child[N];
int st[N], ft[N], tim;
int p[N], par[N], cc[N], val[N];
int mul[SS], sum[SS];
int t[N], v[N];
int n, q;
 ll bpow(ll a, ll b)
{
 if (b == 0)
  return 1;
 ll x = bpow(a, b/2);
 x = x * x % MOD;
 return (b & 1) ? x * a % MOD : x;
}
 void merge(int v)
{
 sum[v] = 1LL * mul[v] * (sum[2 * v] + sum[2 * v + 1]) % MOD;
}
 void on(int ind, int val, int s = 0, int e = n, int v = 1)
{
 if (ind < s || ind >= e)
  return;
 if (e - s == 1)
 {
  sum[v] = 1LL * val * mul[v] % MOD;
  return;
 }
 int mid = (s + e) / 2;
 on(ind, val, s, mid, 2 * v);
 on(ind, val, mid, e, 2 * v + 1);
 merge(v);
}
 void mult(int l, int r, int val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  mul[v] = 1LL * mul[v] * val % MOD;
  sum[v] = 1LL * sum[v] * val % MOD;
  return;
 }
 int mid = (s + e) / 2;
 mult(l, r, val, s, mid, 2 * v);
 mult(l, r, val, mid, e, 2 * v + 1);
 merge(v);
}
 int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return sum[v];
 int mid = (s + e) / 2;
 int res = 0;
 res += get(l, r, s, mid, 2 * v);
 res += get(l, r, mid, e, 2 * v + 1);
 res %= MOD;
 res = 1LL * res * mul[v] % MOD;
 return res;
}
 void dfs(int v)
{
 st[v] = tim++;
 for (auto u : child[v])
  dfs(u);
 ft[v] = tim;
}
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=0; i<SS; i++)
  mul[i] = 1;
  cin >> val[0];
 n = 1;
  cin >> q;
 for (int i=0; i<q; i++)
 {
  int u;
  cin >> t[i] >> u;
  u--;
  if (t[i] == 1)
  {
   cin >> val[n];
   par[n] = u;
   child[u].push_back(n);
   v[i] = n;
   n++;
  }
  else
   v[i] = u;
 }
 dfs(0);
 on(st[0], val[0]);
  for (int i=0; i<q; i++)
 {
  if (t[i] == 1)
  {
   int u = par[v[i]];
   on(st[v[i]], val[v[i]]);
   mult(st[u], ft[u], 1LL * bpow(cc[u]+1, MOD-2) * (cc[u]+2) % MOD);
   cc[u]++;
  }
  else
  {
   int u = par[v[i]];
   cout << 1LL * get(st[v[i]], ft[v[i]]) * (v[i] != 0 ? 1LL * bpow(get(st[u], st[u]+1), MOD - 2) * val[u] % MOD : 1LL) % MOD << "\n";
  }
 }
 return 0;
}