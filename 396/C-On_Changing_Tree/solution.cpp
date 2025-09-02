#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 7;
const int SS = 4 * N;
const int MOD = 1e9 + 7;
int sum[SS], k[SS];
int ic[SS], dc[SS];
int n, q;
int st[N], ft[N], d[N], f[N], ps[N], tim = 0;
vector<int> child[N];
void dfs(int v)
{
 st[v] = tim++;
 for (auto u : child[v])
 {
  d[u] = d[v] + 1;
  dfs(u);
 }
 ft[v] = tim;
}
void update(int v, int s, int e, int add, int rem)
{
 ic[v] += add, ic[v] %= MOD;
 dc[v] += rem, dc[v] %= MOD;
 sum[v] += 1LL * add * (e - s) % MOD, sum[v] %= MOD;
 int k = ((ps[e] - ps[s]) % MOD + MOD) % MOD;
 sum[v] += 1LL * rem * k % MOD, sum[v] %= MOD;
}
void shift(int v, int s, int e)
{
 int mid = (s + e) / 2;
 update(2 * v, s, mid, ic[v], dc[v]);
 update(2 * v + 1, mid, e, ic[v], dc[v]);
 ic[v] = dc[v] = 0;
}
void merge(int v)
{
 sum[v] = (sum[2 * v] + sum[2 * v + 1]) % MOD;
}
void modify(int l, int r, int add, int rem, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, s, e, add, rem);
  return;
 }
 shift(v, s, e);
 int mid = (s + e) / 2;
 modify(l, r, add, rem, s, mid, 2 * v);
 modify(l, r, add, rem, mid, e, 2 * v + 1);
 merge(v);
}
int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return sum[v];
 shift(v, s, e);
 int mid = (s + e) / 2;
 int res = 0;
 res += get(l, r, s, mid, 2 * v);
 res += get(l, r, mid, e, 2 * v + 1);
 res %= MOD;
 return res;
}
int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int p;
  cin >> p;
  p--;
  child[p].push_back(i);
 }
 dfs(0);
 for (int i=0; i<n; i++)
  f[st[i]] = d[i];
 for (int i=0; i<n; i++)
  ps[i+1] = (ps[i] + f[i]) % MOD;
 cin >> q;
 while (q--)
 {
  int c, v;
  cin >> c >> v;
  v--;
  if (c == 1)
  {
   int x, k;
   cin >> x >> k;
   x += 1LL * k * d[v] % MOD, x %= MOD;
   modify(st[v], ft[v], x, MOD - k);
  }
  else
   cout << get(st[v], st[v]+1) << "\n";
 }
}