#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
 int n, best;
string s, ans, t = "RGB";
int dp[N][3];
int par[N][3];
 int get(char c)
{
 for (int i=0; i<3; i++)
  if (c == t[i])
   return i;
 return -1;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 cin >> s;
  memset(dp, 63, sizeof dp);
 dp[0][0] = dp[0][1] = dp[0][2] = 0;
  for (int i=0; i<n; i++)
  for (int j=0; j<3; j++)
  {
   for (int k=0; k<3; k++)
   {
    if (j == k)
     continue;
    if (dp[i+1][k] > dp[i][j] + (get(s[i]) != k)) 
    {
     dp[i+1][k] = dp[i][j] + (get(s[i]) != k);
     par[i+1][k] = j;
    }
   }
  }
  int x = 0;
 for (int i=0; i<3; i++)
  if (dp[n][i] < dp[n][x])
   x = i;
  cout << dp[n][x] << "\n";;
 for (int i=n; i>0; i--)
 {
  ans.push_back(t[x]);
  x = par[i][x];
 }
 reverse(ans.begin(), ans.end());
 cout << ans << "\n";
 return 0;
}