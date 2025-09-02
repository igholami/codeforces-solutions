#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e4 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, w, v, u;
 cin >> n >> w >> v >> u;
 bool flag = true;
 double ans = 1.0 * w / u;
 for (int i=0; i<n; i++)
 {
  ll x, y;
  cin >> x >> y;
  if (y * v > x * u)
   flag = false;
  ans = max(ans, 1.0 * x / v + 1.0 * (w - y) / u);
 }
 cout << setprecision(15) << fixed;
 if (flag)
  cout << 1.0 * w / u << "\n";
 else
  cout << ans << "\n";
  return 0;
}