#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 62;
 map<ll, ll> mp;
 ll lca(ll v, ll u)
{
 map<ll, bool> mark;
 while (v >= 1)
 {
  mark[v] = 1;
  v /= 2;
 }
 while (!mark[u])
  u /= 2;
 return u;
}
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  ll t, u, v, w;
  cin >> t >> u >> v;
  ll l = lca(u, v);
  if (t == 1)
  {
   cin >> w;
   while (u != l)
    mp[u] += w, u /= 2;
   while (v != l)
    mp[v] += w, v /= 2;
  }
  else
  {
   ll ans = 0;
   while (u != l)
    ans += mp[u], u /= 2;
   while (v != l)
    ans += mp[v], v /= 2;
   cout << ans << "\n";
  }
 }
  return 0;
}