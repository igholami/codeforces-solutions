#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 400 + 7;
const int M = 1e5 + 7;
 ll dp[N][N], tmp[N][N];
 int main()
{
 ios :: sync_with_stdio(false), cin.tie(0);
  int n, m, x;
 cin >> n >> m >> x;
  if (n >= 400)
 {
  cout << 0 << "\n";
  return 0;
 }
  dp[0][0] = 1;
 for (int pos=1; pos<=m; pos++)
 {
  for (int i=0; i<=n; i++)
   for (int j=0; j<=i; j++)
   {
    tmp[i][j] = 0;
    if (pos != x) tmp[i][j] += dp[i][j], tmp[i][j] %= MOD; // --
    if (i) tmp[i][j] += dp[i-1][j], tmp[i][j] %= MOD; // (
    if (j && pos != x) tmp[i][j] += dp[i][j-1], tmp[i][j] %= MOD; // )
    if (i && j) tmp[i][j] += dp[i-1][j-1], tmp[i][j] %= MOD; //)(
   }
  for (int i=0; i<=n; i++)
   for (int j=0; j<=i; j++)
    dp[i][j] = tmp[i][j];
 }
  ll ans = dp[n][n];
  for (int i=1; i<=n; i++)
  ans *= i, ans %= MOD;
  cout << ans << "\n";
  return 0;
}