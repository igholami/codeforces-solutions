#include <bits/stdc++.h>
using namespace std;
 const int N = 21;
const int M = 26;
const int INF = 1e9 + 7;
 string s[N];
int c[N][N];
int p[N][M];
int sub[N][M];
int mx[N][M];
int dp[1 << N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> s[i];
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   cin >> c[i][j];
 for (int i=0; i<m; i++)
  for (int j=0; j<M; j++)
   for (int k=0; k<n; k++)
    if (s[k][i] == (j+'a'))
    {
     p[i][j] += c[k][i];
     mx[i][j] = max(mx[i][j], c[k][i]);
     sub[i][j] += 1 << k;
    }
 for (int mask = 1; mask < 1 << n; mask++)
 {
  dp[mask] = 1e9 + 7;
  int lb = __builtin_ctz(mask);
  for (int i=0; i<m; i++)
  {
   dp[mask] = min(dp[mask], dp[mask ^ (1 << lb)] + c[lb][i]);
   dp[mask] = min(dp[mask], dp[mask & (~sub[i][(int)(s[lb][i] - 'a')])] + p[i][(int)(s[lb][i] - 'a')] - mx[i][(int)(s[lb][i] - 'a')]);
  }
 }
 cout << dp[(1 << n) - 1] << "\n";
 return 0;
}