#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
 ld solve(ld a, ld b, ld c)
{
 ld delta = b * b - 4 * a * c;
 ld res = (-b + sqrt(delta)) / 2;
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, h;
 cin >> n >> h;
 ld up = 0;
  cout << setprecision(12) << fixed;
 for (int i=0; i<n; i++)
 {
  ld down = sqrt(((ld)1) / n + up * up);
  if (i+1 < n)
   cout << down * h << " ";
  up = down;
 }
 cout << "\n";
  return 0;
}