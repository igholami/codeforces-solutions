#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
  int main()
{
 ios::sync_with_stdio(false);
  int x, y, a[3], ans = 0;
 cin >> x >> y;
 a[0] = a[1] = a[2] = y;
 while (a[0] < x)
 {
  ans++;
  a[0] = min(a[1] + a[2] - 1, x);
  sort(a, a+3);
 }
 cout << ans << "\n";
 return 0;
}