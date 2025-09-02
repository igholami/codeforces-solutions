#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
 ll dp[N][N], ndp[N][N];
int a[N];
int p[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m, k;
 cin >> n >> m >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  for (int j=1; j<=m; j++)
   cin >> p[i][j];
 memset(dp, 31, sizeof dp);
 ll ans = dp[0][0];
 dp[0][0] = 0; 
 for (int i=0; i<n; i++)
 {
  memset(ndp, 31, sizeof ndp);
  int x = a[i];
  for (int j=0; j<N; j++)
  {
   int mx1 = -1, mx2 = -1;
   for (int k=0; k<=m; k++)
    if (mx1 == -1 || dp[j][k] < dp[j][mx1])
     mx2 = mx1, mx1 = k;
    else if (mx2 == -1 || dp[j][k] < dp[j][mx2])
     mx2 = k;
   for (int k=1; k<=m; k++)
    if (x == 0 || k == x)
    {
     if (j + 1 < N)
     {
      if (mx1 == k)
       ndp[j+1][k] = min(ndp[j+1][k], dp[j][mx2] + (x == 0 ? p[i][k] : 0LL));
      else
       ndp[j+1][k] = min(ndp[j+1][k], dp[j][mx1] + (x == 0 ? p[i][k] : 0LL));
     }
     ndp[j][k] = min(ndp[j][k],  dp[j][k] + (x == 0 ? p[i][k] : 0LL));
    }
  }
   /*for (int j=0; j<N; j++)
    for (int k=0; k<=m; k++)
     if (ndp[j][k] < 1e18)
      cout << i << " " << j << " " << k << "  " << ndp[j][k] << "\n";*/
   memcpy(dp, ndp, sizeof ndp);
 }
 for (int i=1; i<=m; i++)
  ans = min(ans, dp[k][i]);
 if (ans < 1e18)
  cout << ans << "\n";
 else
  cout << "-1\n";
 return 0;
}