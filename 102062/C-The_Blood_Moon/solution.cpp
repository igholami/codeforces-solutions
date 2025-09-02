#include <bits/stdc++.h>
using namespace std;
typedef long double ld;
 int main()
{
 ios::sync_with_stdio(false);
  int t, i = 1;
 cin >> t;
 cout << setprecision(4) << fixed;
 while (t--)
 {
  int r;
  cin >> r;
  cout << "Case " << i++ << ": ";
  cout << 0.25 * r * r << "\n";
 }
  return 0;
}