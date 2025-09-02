#include <bits/stdc++.h>
using namespace std;
const int N = 100 + 7;
const int M = 10;
const int MOD = 1e9 + 7;
 int c[N][N];
int a[M+1];
int dp[M+1][N];
 int main()
{
 ios::sync_with_stdio(false);
 for (int i=0; i<N; i++)
  c[i][0] = 1;
 for (int i=1; i<N; i++)
  for (int j=1; j<=i; j++)
   c[i][j] = (c[i-1][j-1] + c[i-1][j]) % MOD;
 int n;
 cin >> n;
 for (int i=0; i<M; i++)
  cin >> a[i];
 dp[M][0] = 1;
 for (int i=M-1; i>=1; i--)
 {
  for (int j=0; j<=n; j++)
  {
   for (int k=a[i]; k<=j; k++)
    dp[i][j] += 1LL * dp[i+1][j-k] * c[j][k] % MOD, dp[i][j] %= MOD;
  }
 }
 for (int i=0; i<=n; i++)
  for (int j=a[0]; j<i; j++)
   dp[0][i] += 1LL * dp[1][i-j] * c[i-1][j] % MOD, dp[0][i] %= MOD;
 int ans = 0;
 for (int i=1; i<=n; i++)
  ans += dp[0][i], ans %= MOD;
 cout << ans << "\n";
 return 0;
}