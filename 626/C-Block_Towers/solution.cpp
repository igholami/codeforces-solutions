//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
  bool isaac(int x, int n, int m)
{
 int t3 = x / 3;
 int t2 = x / 2;
 int t6 = x / 6;
 t2 -= t6;
 t3 -= t6;
 n -= min(n, t2);
 m -= min(m, t3);
  return (n + m <= t6);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 int l = 0, r = 1e8 + 2;
 while (r - l > 1)
 {
  int mid = (l + r) / 2;
  if (isaac(mid, n, m))
   r = mid;
  else
   l = mid;
 }
 cout << r << "\n";
 return 0;
}