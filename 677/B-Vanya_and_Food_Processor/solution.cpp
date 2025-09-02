#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
  int main()
{
 ios::sync_with_stdio(false);
  ll n, h, k;
 cin >> n >> h >> k;
 ll rem = 0, ans = 0;
 for (int i=0; i<n; i++)
 {
  ll x;
  cin >> x;
  if (x + rem > h)
   ans++, rem = 0;
  rem += x;
  ans += rem / k;
  rem %= k;
 }
 if (rem > 0)
  ans++;
 cout << ans << "\n";
 return 0;
}