#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e3 + 2;
const int K = 11;
 int mx[N][N];
int dp[N][N][K];
 string s, t;
int n, m, k;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> k;
 cin >> s >> t;
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (s[i] == t[j])
    mx[i+1][j+1] = 1 + mx[i][j];
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   for (int x = 1; x <= k; x++)
   {
    dp[i+1][j+1][x] = max(dp[i+1][j+1][x], dp[i][j+1][x]);
    dp[i+1][j+1][x] = max(dp[i+1][j+1][x], dp[i+1][j][x]);
    int len = mx[i+1][j+1];
    dp[i+1][j+1][x] = max(dp[i+1][j+1][x], dp[i+1-len][j+1-len][x-1] + len);
   }
 cout << dp[n][m][k] << "\n";
 return 0;
}