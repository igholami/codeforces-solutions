#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 pair<ll, ll> base = {123457, 1234577};
 pair<ll, ll> hs[N], pw[N];
pair<ll, ll> st[N];
pair<ll, ll> nt[N];
 ll calcTwice(int n)
{
 for (int i=0; i<n; i++)
  st[i] = hs[i];
 sort(st, st+n);
 ll out = 0;
 ll cnt = 0;
 for (int i=0; i<n; i++)
 {
  cnt++;
  if (i == n-1 || st[i] != st[i+1])
   out += cnt * (cnt-1) / 2, cnt = 0;
 }
 return out;
}
 pair<ll, ll> operator *(pair<ll, ll> a, pair<ll, ll> b)
{
 return {a.first * b.first, a.second * b.second};
}
pair<ll, ll> operator +(pair<ll, ll> a, pair<ll, ll> b)
{
 return {a.first + b.first, a.second + b.second};
}
 int main()
{
 pw[0] = {1, 1};
 for (int i=1; i<N; i++)
  pw[i] = pw[i-1] * base;
 int n, m;
 scanf("%d %d", &n, &m);
 for (int i=0; i<m; i++)
 {
  int u, v;
  scanf("%d %d", &u, &v);
  u--, v--;
  hs[u] = hs[u] + pw[v];
  hs[v] = hs[v] + pw[u];
 }
 ll ans = calcTwice(n);
 for (int i=0; i<n; i++)
  hs[i] = hs[i] + pw[i];
 ans += calcTwice(n);
 cout << ans << "\n";
 return 0;
}