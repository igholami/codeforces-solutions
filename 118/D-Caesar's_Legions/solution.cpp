#include <bits/stdc++.h>
using namespace std;
const int N = 100 + 7;
const int M = 12;
const int MOD = 1e8;
 int dp[N][N][2][M];
 int main()
{
 ios::sync_with_stdio(false);
 int n1, n2, k[2];
 cin >> n1 >> n2 >> k[0] >> k[1];
  dp[1][0][0][1] = dp[0][1][1][1] = 1;
  for (int i=0; i<=n1; i++)
  for (int j=0; j<=n2; j++)
   if (i + j >= 1)
    for (int x=0; x<2; x++)
     for (int y=1; y<=k[x]; y++)
     {
      if (y + 1 <= k[x])
      {
       dp[i + (x == 0)][j + (x == 1)][x][y+1] += dp[i][j][x][y];
       dp[i + (x == 0)][j + (x == 1)][x][y+1] %= MOD;
      }
      dp[i + (x != 0)][j + (x != 1)][1-x][1] += dp[i][j][x][y];
      dp[i + (x != 0)][j + (x != 1)][1-x][1] %= MOD;
     }
 int ans = 0;
 for (int i=0; i<2; i++)
  for (int j=1; j<=k[i]; j++)
   ans += dp[n1][n2][i][j], ans %= MOD;
 cout << ans << "\n";
}