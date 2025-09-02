#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
const int M = 80 + 2;
const int INF = 1e9 + 7;
 int x[M], s[M], ind[M];
 int dp[N][M];
 bool cmp(int a, int b)
{
 return x[a] < x[b];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
 {
  cin >> x[i] >> s[i];
  x[i]--;
 }
  for (int i=0; i<n; i++)
  ind[i] = i;
 sort(ind, ind + n, cmp);
  memset(dp, 63, sizeof dp);
 //cout << n << " " << m << "  *\n";
 dp[0][0] = 0;
 for (int i=0; i+1<N; i++)
  for (int j=0; j<n; j++)
  {
   //cout << i << " " << j << " " << dp[i][j] << "\n";
   int jj = ind[j];
   //cout << "An   " << i << " " << j << " " << x[jj] << " " << s[jj] << " " << dp[i][j] << "\n";; 
   dp[i][j+1] = min(dp[i][j+1], dp[i][j]);
   if (x[jj] <= i)
    dp[i+1][j] = min(dp[i+1][j], dp[i][j] + (x[jj] + s[jj] < i));
   else
   {
    int need = x[jj] - i;
    int add = max(0, need - s[jj]);
    int ff = max(s[jj], need) + x[jj] + 1;
    dp[ff][j] = min(dp[ff][j], dp[i][j] + add); 
   }
  }
 int ans = INF;
 for (int i=m; i<N; i++)
 {
  // cout << i << " " << n << " " << dp[i][n] << "\n";
  ans = min(ans, dp[i][n]);
 }
 cout << ans << "\n";
   return 0;
}