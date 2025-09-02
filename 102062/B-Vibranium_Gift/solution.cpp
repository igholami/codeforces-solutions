#include <bits/stdc++.h>
using namespace std;
typedef long double ld;
const ld pi = 3.14159265359;
 int main()
{
 ios::sync_with_stdio(false);
  int t, i = 1;
 cin >> t;
 cout << setprecision(4) << fixed;
 while (t--)
 {
  int m, d;
  cin >> m >> d;
  ld v = 1. * m / d;
  ld r = pow(v * 3 / 4 / pi, 1.0 / 3);
  ld s = 4 * pi * r * r;
  cout << "Case " << i++ << ": " << s << "\n";
 }
    return 0;
}