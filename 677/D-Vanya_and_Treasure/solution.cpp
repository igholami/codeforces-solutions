#include <bits/stdc++.h> 
using namespace std;
typedef long long ll;
 const int N = 3e2 + 7;
 int n, m, t;
pair<int, int> d[N][N];
int ans[N][N], a[N][N];
int dp[N];
int p[4][N];
   int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> t;
 for (int i=0; i<n; i++)
 {
  for (int j=0; j<m; j++)
  {
   cin >> a[i][j];
   d[i][j] = {a[i][j]-1, j};
  }
  sort(d[i], d[i]+m);
 }
 memset(ans, 63, sizeof ans);
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (a[i][j] == 1)
    ans[i][j] = i + j;
 for (int i=1; i<t; i++)
 {
  for (int x=0; x<2; x++)
  {
   memset(dp, -1, sizeof dp);
   for (int j=(1-x) * (n-1); j != x * (n+1) - 1; j += x * 2 - 1)
   {
    while (p[2*x][j] < m && d[j][p[2*x][j]].first <= i-1)
    {
     if (d[j][p[2*x][j]].first == i-1)
     {
      int c = d[j][p[2*x][j]].second;
      if (dp[c] == -1 || ans[dp[c]][c] + abs(j - dp[c]) > ans[j][c])
       dp[c] = j;
     }
     p[2*x][j]++;
    }
    while (p[2*x+1][j] < m && d[j][p[2*x+1][j]].first <= i)
    {
     if (d[j][p[2*x+1][j]].first == i)
     {
      int c = d[j][p[2*x+1][j]].second;
      for (int k=0; k<m; k++)
       if (dp[k] != -1)
        ans[j][c] = min(ans[j][c], abs(j - dp[k]) + abs(k - c) + ans[dp[k]][k]);
     }
     p[2*x+1][j]++;
    }
   }
  }
 }
 int res = 1e9 + 7;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (a[i][j] == t)
    res = min(res, ans[i][j]);
 cout << res << "\n";
 return 0;
}