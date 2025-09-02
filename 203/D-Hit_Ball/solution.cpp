#include <bits/stdc++.h>
 using namespace std;
 const int N = 100;
const double eps = 1e-9;
 int main()
{
 double a, b, m;
 cin >> a >> b >> m;
 double x = a / 2, y = m, z = 0;
  double vx, vy, vz;
 cin >> vx >> vy >> vz;
  while (abs(y) > eps)
 {
  double t1 = 1e9 + 7;
  if (vx < 0)
   t1 = min(t1, x / -vx);
  if (vx > 0)
   t1 = min(t1, (a - x) / vx);
  if (vz > 0)
   t1 = min(t1, (b - z) / vz);
  if (vz < 0)
   t1 = min(t1, z / -vz);
  if (vy < 0)
   t1 = min(t1, y / -vy);
     x += t1 * vx;
  y += t1 * vy;
  z += t1 * vz;
   if (abs(x) <= eps || abs(a-x) <= eps)
   vx *= -1;
  if (abs(z) <= eps || abs(b-z) <= eps)
   vz *= -1;
 }
 cout.precision(10);
 cout << fixed;
 cout << x << " " << z << "\n";
}