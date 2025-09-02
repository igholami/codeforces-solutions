#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 4e3 + 7;
 ll dp[N][N];
ll c[N][N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<=n; i++)
  c[0][i] = 1;
  for (int i=1; i<=n; i++)
  for (int j=1; j<=i; j++)
   c[j][i] = (c[j-1][i-1] + c[j][i-1]) % MOD;
  dp[0][0] = 1;
  for (int i=1; i<=n; i++)
  for (int j=1; j<=i; j++)
  {
   dp[i][j] += dp[i-1][j-1] % MOD, dp[i][j] %= MOD;
   dp[i][j] += dp[i-1][j] * j % MOD, dp[i][j] %= MOD;
  }
  ll ans = 0;
  for (int i=1; i<=n; i++)
  for (int j=0; j<=n-i; j++)
   ans += dp[n-i][j] * c[i][n] % MOD, ans %= MOD;
  cout << ans << "\n";
  return 0;
}