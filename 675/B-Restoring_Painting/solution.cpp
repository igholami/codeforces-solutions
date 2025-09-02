#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, a[4];
 cin >> n >> a[0] >> a[1] >> a[3] >> a[2];
 ll ans = 0;
 for (int i=1; i<=n; i++)
 {
  int sum = a[0] + a[1] + i;
  int mn = 0, mx = 0;
  for (int j=0; j<4; j++)
  {
   int th = a[j] + a[(j+1) % 4] + i;
   mn = min(mn, sum - th);
   mx = max(mx, sum - th);
  }
  int len = mx - mn + 1;
  ans += max(0, n - len + 1);
 }
 cout << ans << "\n";
 return 0;
}