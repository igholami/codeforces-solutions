#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100 + 7;
 int n;
int dp[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while (t--)
 {
  memset(dp, 63, sizeof dp);
  dp[0][0] = 0;
  cin >> n;
  for (int i=0; i<n; i++)
  {
   int x; cin >> x;
   for (int j=0; j<N; j++)
   {
    if (j + x < N)
     dp[i+1][j+x] = min(dp[i+1][j+x], max(dp[i][j], j+x));
    dp[i+1][abs(j-x)] = min(dp[i+1][abs(j-x)], max(dp[i][j], abs(j-x)));
   }
  }
  int ans = 200;
  for (int i=0; i<N; i++)
   ans = min(ans, dp[n][i]);
  cout << ans << "\n";
 }
  return 0;
}