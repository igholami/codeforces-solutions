#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int K = 15;
const ll INF = 1e18 + 7;
 pair<int, int> p[N];
ll dp[N][K];
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--)
 {
  int n, k;
  cin >> n >> k;
  for (int i=0; i<n; i++)
   cin >> p[i].first >> p[i].second;
  sort(p, p+n);
  memset(dp, -31, sizeof dp);
  dp[n][0] = INF;
  for (int i=n-1; i>=0; i--)
  {
   dp[i][0] = INF;
   for (int j=1; j<=k+1; j++)
   {
    dp[i][j] = max(min((ll)p[i].first - p[i].second, dp[i+1][j-1] - p[i].second), dp[i+1][j]);
   }
   //for (int j=0; j<=k+1; j++)
   // cout << i << " " << j << " " << dp[i][j] << "\n";
  }
  cout << max(0LL, dp[0][k+1]) << "\n";
 }
 return 0;
}