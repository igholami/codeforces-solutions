#include <bits/stdc++.h>
using namespace std;
typedef long double ld;
typedef long long ll;
 ld dis(ld x, ld y, ld X, ld Y)
{
 return sqrt((x - X) * (x - X) + (y - Y) * (y - Y));
}
 ld xx[2], yy[2], XX[2], YY[2];
 int main()
{
 ios::sync_with_stdio(false);
  ll a, b, c;
 cin >> a >> b >> c;
  ll x, y, X, Y;
 cin >> x >> y >> X >> Y;
  ld ans = abs(x - X) + abs(y - Y);
 cout << setprecision(12) << fixed;
  if (a == 0 || b == 0)
 {
  cout << ans << "\n";
  return 0;
 }
  xx[0] = (ld)(-b * y - c) / a;
 yy[0] = y;
 xx[1] = x;
 yy[1] = (ld)(-a * x - c) / b;
   XX[0] = (ld)(-b * Y - c) / a;
 YY[0] = Y;
 XX[1] = X;
 YY[1] = (ld)(-a * X - c) / b;
   for (int i=0; i<2; i++)
  for (int j=0; j<2; j++)
  {
   ans = min(ans, 
     abs(x - xx[i]) + abs(y - yy[i]) + 
     dis(xx[i], yy[i], XX[j], YY[j]) + 
     abs(X - XX[j]) + abs(Y - YY[j])); 
  }
  cout << ans << "\n";
    return 0;
}