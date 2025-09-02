#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll dx[] = {-1, -2, -1, 1, 2, 1};
ll dy[] = {2, 0, -2, -2, 0, 2};
int main()
{
 ios::sync_with_stdio(false);
 ll t;
 cin >> t;
 if (t == 0)
 {
  cout << "0 0\n";
  return 0;
 }
 ll l = -1, r = 1e9 + 7;
 while (r - l > 1)
 {
  ll mid = (l + r) / 2;
  if (3 * mid * (mid+1) >= t)
   r = mid;
  else
   l = mid;
 }
 ll x = 2 * r;
 ll y = 0;
 ll move = max(0LL, 3 * (r-1) * r);
 t -= move;
 t %= 6 * r;
 for (int i=0; i<6; i++)
 {
  if (t < r)
  {
   cout << x + dx[i] * t << " " << y + dy[i] * t << "\n";
   return 0;
  }
  t -= r;
  x += r * dx[i];
  y += r * dy[i];
 }
  return 0;
}