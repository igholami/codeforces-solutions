#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e3 + 7;
 int t[N][N];
int dp[N][N];
int up[N][N];
int prv[N], nxt[N];
int st[N];
int tl = 0;
 int main()
{
  int o;
 scanf("%d", &o);
 while (o--)
 {
  int n, m;
  scanf("%d %d", &n, &m);
  for (int i=0; i<n; i++)
   for (int j=0; j<m; j++)
    scanf("%d", t[i] + j);
  for (int i=n-1; i>=0; i--)
  {
   dp[i][m-1] = 1;
   if (m >= 2)
    dp[i][m-2] = 2;
   for (int j=m-3; j>=0; j--)
    dp[i][j] = (t[i][j+2] - t[i][j+1] == t[i][j+1] - t[i][j]) ? dp[i][j+1] + 1 : 2;
  }
  for (int i=0; i<m; i++)
   up[n-1][i] = 1;
  if (n >= 2)
   for (int i=0; i<m; i++)
    up[n-2][i] = 2;
  for (int i=n-3; i>=0; i--)
   for (int j=0; j<m; j++)
    up[i][j] = (t[i+2][j] - t[i+1][j] == t[i+1][j] - t[i][j]) ? up[i+1][j] + 1 : 2;
  int res = 0;
  for (int i=0; i<n; i++)
   for (int j=0; j<m; j++)
   {
    res = max(res, dp[i][j]);
    res = max(res, up[i][j]);
   }
  /*for (int i=0; i<n; i++)
  {
   for (int j=0; j<n; j++)
    cout << up[i][j] << " ";
   cout << "\n";
  }
   cout << "\n";
  for (int i=0; i<n; i++)
  {
   for (int j=0; j<n; j++)
    cout << dp[i][j] << " ";
   cout << "\n";
  }
   cout << "\n";*/
  for (int i=0; i+1<n; i++)
   for (int j=0; j<m; j++)
   {
    if (j == 0 || dp[i][j] > dp[i][j-1] || dp[i+1][j] > dp[i+1][j-1])
    {
     tl = 0;
     int len = min(dp[i][j], dp[i+1][j]);
     for (int k=0; k<len; k++)
     {
      while (tl && up[i][st[tl-1] + j] >= up[i][k+j])
       tl--;
      if (tl == 0)
       prv[k] = -1;
      else
       prv[k] = st[tl-1];
      st[tl++] = k;
     }
     tl = 0;
     for (int k=len-1; k>=0; k--)
     {
      while (tl && up[i][st[tl-1] + j] >= up[i][k+j])
       tl--;
      if (tl == 0)
       nxt[k] = len;
      else
       nxt[k] = st[tl-1];
      st[tl++] = k;
     }
     for (int k=0; k<len; k++)
     {
      res = max(res, up[i][j+k] * (nxt[k] - prv[k] - 1));
     }
     j += min(0, len - 2);
    }
   }
  cout << res << "\n";
 }
 return 0;
}