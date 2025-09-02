#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e4 + 7;
const int M = 2e2 + 7;
const int INF = 1e9 + 9;
 int dp[N][M][4][2];
int a[N];
int n, m;
 inline int coe(int pos, int state)
{
 if (state > 1)
  return 0;
 if (state == 0)
  return 1 + (1 < pos && pos < m);
 if (state == 1)
  return - 1 - (1 < pos && pos < m);
}
  /*
0 : / \
1 : \ /
2 : / /
3 : \ \
*/
  int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<N; i++)
  for (int j=0; j<M; j++)
   for (int k=0; k<4; k++)
    for (int l=0; l<2; l++)
     dp[i][j][k][l] = -INF;
  for (int i=0; i<n; i++)
 {
  memset(dp[i][0], 0, sizeof dp[i][0]);
  memset(dp[i][0], 0, sizeof dp[i][0]);
  for (int j=1; j<=min(i+1, m); j++)
  {
   dp[i+1][j][0][1] = max(dp[i+1][j][0][1], max(max(dp[i][j-1][2][0], dp[i][j-1][1][0]), dp[i][j][0][1]) + coe(j, 0) * a[i]);
   dp[i+1][j][1][1] = max(dp[i+1][j][1][1], max(max(dp[i][j-1][3][0], dp[i][j-1][0][0]), dp[i][j][1][1]) + coe(j, 1) * a[i]);
   if (j > 1)
   {
    dp[i+1][j][2][1] = max(dp[i+1][j][2][1], max(max(dp[i][j-1][1][0], dp[i][j-1][2][0]), dp[i][j][2][1]) + coe(j, 2) * a[i]);
    dp[i+1][j][3][1] = max(dp[i+1][j][3][1], max(max(dp[i][j-1][0][0], dp[i][j-1][3][0]), dp[i][j][3][1]) + coe(j, 3) * a[i]);
   }
   for (int k=0; k<4; k++)
    dp[i+1][j][k][0] = max(dp[i][j][k][0], dp[i+1][j][k][1]);
   //for (int k=0; k<4; k++)
    //cout << i+1 << " " << j << " " << k << " " << " : " << dp[i+1][j][k][1] << "\n";
  }
 }
 cout << max(dp[n][m][0][0], dp[n][m][1][0]) << "\n";
 return 0;
}