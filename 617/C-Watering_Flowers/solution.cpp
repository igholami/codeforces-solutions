#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
ll x, y;
ll X, Y;
int n;
pair<ll, ll> d[N];
 ll dis2(ll x, ll y, ll X, ll Y)
{
 return (x - X) * (x - X) + (y - Y) * (y - Y);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> x >> y >> X >> Y;
 for (int i=0; i<n; i++)
 {
  ll p, q;
  cin >> p >> q;
  d[i] = {dis2(p, q, x, y), dis2(p, q, X, Y)};
 }
 sort(d, d+n);
 ll mx = 0;
 ll ans = 1e18 + 7;
 for (int i=n-1; i>=0; i--)
 {
  ans = min(ans, d[i].first + mx);
  mx = max(mx, d[i].second);
 }
 ans = min(ans, mx);
 cout << ans << "\n";
 return 0;
}