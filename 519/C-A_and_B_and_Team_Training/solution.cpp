#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
 using namespace std;
 typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, m;
 cin >> n >> m;
  ll ans = 0;
  for (ll i=0; i<=min(m, n/2); i++)
  ans = max(ans, i + min((m - i) / 2, n - (2 * i)));
  cout << ans << "\n";
  return 0;
}