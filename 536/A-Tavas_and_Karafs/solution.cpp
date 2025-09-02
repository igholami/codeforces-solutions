#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
const ll INF = 2e9 + 7;
const ll MOD = 1e9 + 7;
 ll A, B, n;
 bool valid(ll r, ll l, ll t, ll m)
{
 ll cnt = A * (r - l + 1);
 cnt += (-(l-1) * (l-2) + (r-1) * r) / 2 * B;
  if (cnt > m * t || (r-1) * B + A > t)
  return 0;
 else
  return 1;
}
 int main()
{
 ios :: sync_with_stdio(false);
   cin >> A >> B >> n;
  for (ll i=0; i<n; i++)
 {
  ll l, t, m;
  cin >> l >> t >> m;
  ll r = l + 2e6;
   ll x = l;
   if (!valid(x, x, t, m))
  {
   cout << -1;
   cout << "\n";
   continue;
  }
   while (r - l > 1)
  {
   ll mid = (r + l) / 2;
   if (valid(mid, x, t, m))
    l = mid;
   else
    r = mid;
  }
   cout << l;
  cout << "\n";
 }
   return 0;
}