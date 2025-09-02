#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
 using namespace std;
 typedef long long ll;
 const ll N = 1e2+10;
 int main()
{
  ios::sync_with_stdio(false);
   ll x, y, p, q, r;
  cin >> r >> x >> y >> p >> q;
   x = abs(x-p);
  y = abs(y-q);
   long double dis = sqrt(x*x + y*y);
   r*=2;
   int ans = dis/r;
  dis -= ans * r;
   if (dis)
    ans += 1;
      cout << ans;
  return 0;
}