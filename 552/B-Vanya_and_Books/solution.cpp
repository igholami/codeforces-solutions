#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
 const int N = 1e5 + 10;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  ll n;
 cin >> n;
  ll ans = 0;
 ll a = 1, b = 10;
 ll cnt = 1;
  while (b <= n)
 {
  ans += cnt * (b - a);
  a*=10;
  b*=10;
  cnt++;
 }
  ans += (n - a + 1) * cnt;
  cout << ans;
  return 0;
}