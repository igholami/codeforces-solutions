#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
const int M = (1 << 13) + 7;
 int n;
int dp[N][M];
int par[N][M];
 int main()
{
 ios::sync_with_stdio(false);
 memset(par, -1, sizeof par);
 int t;
 cin >> t;
 while (t--)
 {
  cin >> n;
  int sum;
  cin >> sum;
  dp[1][0] = 1;
  for (int i=1; i<n; i++)
  {
   int x; cin >> x;
   for (int j=0; j<=sum; j++)
    if (dp[i][j])
    {
     int k = sum - j;
     if (!(j & (x-1)))
     {
      int nw = j + x;
      for (int t=24; t>=0; t--)
       if (((k >> t) & 1) || ((nw >> t) & 1))
       {
        if ((nw >> t) & 1)
         nw -= 1 << t;
        break;
       }
      dp[i+1][nw] = 1;
      par[i+1][nw] = j;
     }
     if (!(k & (x-1)))
     {
      dp[i+1][j] = 1;
      par[i+1][j] = -1;
     }
    }
   sum += x;
  }
  if (!(sum & (sum-1)) && dp[n][0])
  {
   string res;
   int x = 0;
   for (int i=n; i>0; i--)
   {
    if (par[i][x] != -1)
     res.push_back('l'),
     x = par[i][x];
    else
     res.push_back('r');
   }
   reverse(res.begin(), res.end());
   cout << res << "\n";
  }
  else
   cout << "no\n";
  for (int i=0; i<=n; i++)
   for (int j=0; j<=sum; j++)
    dp[i][j] = par[i][j] = 0;
 }
 return 0;
}