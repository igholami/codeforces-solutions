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
       if ((k >> t)& 1)
       {
        if ((nw >> t) & 1)
         nw -= 1 << t;
        break;
       }
      dp[i+1][nw] = 1;
      par[i+1][nw] = x;
     }
     if (!(k & (x-1)))
     {
      dp[i+1][j] = 1;
      par[i+1][j] = 0;
     }
    }
   sum += x;
  }
  if (!(sum & (sum-1)) && (dp[n][sum] || dp[n][sum / 2]))
  {
   string res;
   int x = sum;
   if (dp[n][sum / 2])
    x = sum / 2;
   for (int i=n; i>0; i--)
   {
    if (par[i][x])
     res.push_back('l');
    else
     res.push_back('r');
    x -= par[i][x];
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