#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const double pi = 3.14159265358979323846;
const double eps = 1e-9;
const int N = 1e5 + 7;
 double dis(double x, double y, double a, double b)
{
 return sqrt((x - a) * (x - a) + (y - b) * (y - b));
}
 double X[N], Y[N];
 int main()
{
 ios::sync_with_stdio(false);
  ll n, x, y;
 cin >> n >> x >> y;
  double R = 1e18 + 7, r = 0;
  for (int i=0; i<n; i++)
  cin >> X[i] >> Y[i];
  for (int i=0; i<n; i++)
 {
  int j = (i + 1) % n;
  double p = X[i], q = Y[i];
  double s = X[j], t = Y[j];
  for (int j=0; j<100; j++)
  {
   double ax = p + (s - p) / 3;
   double ay = q + (t - q) / 3;
   double bx = p + (s - p) * 2 / 3;
   double by = q + (t - q) * 2 / 3;
    if (dis(x, y, ax, ay) > dis(x, y, bx, by))
    p = ax, q = ay;
   else
    s = bx, t = by;
  }
  r = max(r, dis(x, y, X[i], Y[i]));
  R = min(R, dis(x, y, X[i], Y[i]));
  r = max(r, dis(x, y, p, q));
  R = min(R, dis(x, y, p, q));
 }
 cout << setprecision(15) << fixed;
 cout << (r * r - R * R) * pi << "\n";
  return 0;
}