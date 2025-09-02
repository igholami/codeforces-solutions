#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll a, b, m;
 cin >> a >> b >> m;
 if (a >= m || b >= m)
 {
  cout << "0\n";
  return 0;
 }
 if (a <= 0 && b <= 0)
 {
  cout << "-1\n";
  return 0;
 }
 if (a < b)
  swap(a, b);
 ll ans = 0;
 while (a < m)
 {
  ll x = (a - b) / a + 1;
  b += x * a;
  swap(a, b);
  ans += x;
 }
 cout << ans << "\n";
 return 0;
}