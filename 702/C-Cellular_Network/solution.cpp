#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int n, m;
int a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<m; i++)
  cin >> b[i];
 int p = 0;
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  while (p < m && b[p] < a[i])
   p++;
  int res = 2e9 + 7;
  if (p < m)
   res = abs(b[p] - a[i]);
  if (p > 0)
   res = min(res, abs(a[i] - b[p-1]));
  ans = max(ans, res);
 }
 cout << ans << "\n";
 return 0;
}