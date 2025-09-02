#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, x, y, X, Y, a, b;
 cin >> n >> a >> b;
 cin >> x >> y >> X >> Y;
  if ((x > a) == (X > a) && (y > b) == (Y > b))
  cout << "YES\n";
 else
  cout << "NO\n";
  return 0;
}