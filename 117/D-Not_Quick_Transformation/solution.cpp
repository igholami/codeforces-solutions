#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 ll n, m, mod;
 ll sum(ll x)
{
 if (x % 2 == 0)
  return (x / 2 % mod) * ((x-1) % mod) % mod;
 else 
  return ((x-1) / 2 % mod) * (x % mod) % mod;
}
 pair<ll, ll> get(ll n, ll p, ll x)
{
 if (p == 0 || x < 0)
  return make_pair(0, 0);
 if (p < (n+1) / 2)
 {
  pair<ll, ll> out = get((n+1) / 2, p, x >> 1);
  out.second *= 2;
  out.second %= mod;
  return out;
 }
 ll cnt = min((n+1) / 2, (x >> 1) + 1);
 ll ans = sum(cnt) % mod * 2 % mod;
 if (!(x & 1))
  x--;
 pair<ll, ll> out = get(n/2, p - (n+1)/2, x >> 1);
 out.second *= 2;
 out.second %= mod;
 out.second += out.first;
 out.second %= mod;
 out.first += cnt;
 out.first %= mod;
 out.second += ans;
 out.second %= mod;
 return out;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> mod;
 while (m--)
 {
  ll l, r, u, v;
  cin >> l >> r >> u >> v;
  u--;
  v--;
  l--;
  r--;
  pair<ll, ll> tmp;
   tmp = get(n, r+1, v);
  ll ans = (tmp.second + tmp.first) % mod;
   tmp = get(n, r+1, u-1);
  ans -= (tmp.second + tmp.first) % mod;
  ans %= mod, ans += mod, ans %= mod;
   tmp = get(n, l, v);
  ll bad = (tmp.second + tmp.first) % mod;
   tmp = get(n, l, u-1);
  bad -= (tmp.first + tmp.second) % mod;
  bad %= mod, bad += mod, bad %= mod;
   ans -= bad;
  ans %= mod, ans += mod, ans %= mod;
   cout << ans << "\n";
 }
  return 0;
}