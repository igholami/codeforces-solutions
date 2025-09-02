#include <iostream>
#include <algorithm>
#include <cmath>
 using namespace std;
 string ans[3] = {"Misha", "Vasya", "Tie"};
 int main()
{
 ios :: sync_with_stdio(false);
  int a, b, c, d;
 cin >> a >> b >> c >> d;
  int p1 = max(3 * a / 10, a - a * c / 250);
 int p2 = max(3 * b / 10, b - b * d / 250);
  if (p1 > p2)
  cout << ans[0];
 else if (p2 > p1)
  cout << ans[1];
 else
  cout << ans[2];
  return 0;
}