#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  int mn = 1e9 + 7;
  for (int j=0; j<m; j++)
  {
   int t;
   cin >> t;
   mn = min(mn, t);
  }
  ans = max(mn, ans);
 }
 cout << ans << "\n";
 return 0;
}