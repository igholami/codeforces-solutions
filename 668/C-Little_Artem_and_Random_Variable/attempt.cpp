#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 double x[N], y[N], X[N], Y[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> x[i];
 for (int i=0; i<n; i++)
  cin >> y[i];
 double sx = 0, sy = 0;
  for (int i=n-1; i>=0; i--)
 {
  y[i] += y[i+1];
  x[i] += x[i+1];
  double a = y[i];
  double b = y[i] + x[i];
  X[i] = (b + sqrt(b*b - 4*a)) / 2;
  Y[i] = (b - sqrt(b*b - 4*a)) / 2;
  y[i] -= y[i+1];
  x[i] -= x[i+1];
  if (y[i] != (X[i] - sx) * sy + (Y[i] - sy) * sx + (X[i] - sx) * (Y[i] - sy))
   swap(X[i], Y[i]);
  X[i] -= sx;
  Y[i] -= sy;
  sx += X[i];
  sy += Y[i];
  y[i] += y[i+1];
  x[i] += x[i+1];
 }
 cout << setprecision(12) << fixed;
 for (int i=0; i<n; i++)
  cout << X[i] << " ";
 cout << "\n";
 for (int i=0; i<n; i++)
  cout << Y[i] << " ";
 cout << "\n";
 return 0;
  }