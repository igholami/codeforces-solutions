#include <bits/stdc++.h>
using namespace std;
 int main()
{
 ios::sync_with_stdio(false);
  int d1, d2, d3;
 cin >> d1 >> d2 >> d3;
 int ans = d1 + d2 + d3;
 ans = min(ans, 2 * d1 + 2 * d2);
 ans = min(ans, 2 * d1 + 2 * d3);
 ans = min(ans, 2 * d2 + 2 * d3);
 cout << ans << "\n";
 return 0;
}