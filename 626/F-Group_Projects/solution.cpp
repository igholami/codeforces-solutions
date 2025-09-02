// -------> -_-
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int K = 1e3 + 7;
const int N = 200 + 5;
const int MOD = 1e9 + 7;
 int dp[N][N][K];
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=1; i<=n; i++)
  cin >> a[i];
 sort(a+1, a+n+1);
  dp[0][0][0] = 1;
  for (int i=0; i<n; i++)
  for (int j=0; j<=i; j++)
   for (int x=0; x<=k; x++)
   {
    int nk = x + j * (a[i+1] - a[i]);
    if (nk <= k)
    {
     dp[i+1][j][nk] += 1LL * dp[i][j][x] * (j+1) % MOD, dp[i+1][j][nk] %= MOD;
     dp[i+1][j+1][nk] += dp[i][j][x], dp[i+1][j+1][nk] %= MOD;
     if (j > 0)
      dp[i+1][j-1][nk] += 1LL * dp[i][j][x] * j % MOD, dp[i+1][j-1][nk] %= MOD;;
    }
   }
 int ans = 0;
 for (int i=0; i<=k; i++)
  ans += dp[n][0][i], ans %= MOD;
 cout << ans << "\n";
 return 0;
}