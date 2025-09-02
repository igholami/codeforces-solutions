#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int a, b, k;
double A, B;
 bool valid(double x)
{
 double x1, y1, x2, y2;
 x1 = (double)(k-1) * x;
 y1 = 0.0;
 x2 = (double)k * x;
 y2 = x;
 if (k % 2 == 0)
  swap(y1, y2);
  if ((A - x1) * (y2 - B) >= (x2 - A) * (B - y1))
  return true;
 else
  return false;
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> a >> b;
  k = a / b;
  A = a;
 B = b;
  if (k == 0)
 {
  cout << "-1\n";
  return 0;
 }
  double ans;
  for (int q = 0; q<2; q++)
 {
   double l = 0, r = 1e18 + 7;
  for (int i=0; i<10000; i++)
  {
   double mid = (l + r) / 2;
   if (valid(mid))
    r = mid;
   else
    l = mid;
  }
   if (r < 1e17)
   ans = r;
   k++;
 }
  cout.precision(12);
 cout << fixed << ans << "\n";
  return 0;
}