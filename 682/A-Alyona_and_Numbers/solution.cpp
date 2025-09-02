#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, m;
 cin >> n >> m;
 ll ans = 0;
 for (int i=1; i<=5; i++)
 {
  ll a = (n + 5 - i) / 5;
  ll j = 5 - i;
  if (j == 0)
   j = 5;
  ll b = (m + 5 - j) / 5;
  ans += a * b;
 }
 cout << ans << "\n";
  return 0;
}