#include <iostream>
#include <iomanip>
#include <cmath>
#include <set>
#include <queue>
#include <cstring>
#include <algorithm>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 #define mp make_pair
 const ll N = 1e4+5;
const ll M = 20;
const ll SQRT = 350;
const ll INF = 2e9;
const ll MOD = 1e9+7;
 int dp[N][1205][3];
int n,m,p[N],w[N],d[N];
 int main()
{
 ios_base::sync_with_stdio(0);
 cin.tie(0);
  ll base = 500;
 cin >> n >> m;
 for (int i = 1; i<=n; i++)
  cin >> p[i] >> w[i] >> d[i];
 for (int i = -500; i<=700; i++)
  for (int j = 0; j<3; j++)
   if (i<0)
    dp[0][i+base][j] = -INF;
   else
    dp[0][i+base][j] = 0;
 for (int i = 1; i<=n; i++)
  for (int j = -500; j<=700; j++)
   for (int k = 0; k<3; k++)
   {
    dp[i][j+base][k] = dp[i-1][j+base][k];
    if (j-w[i]>=-500)
     dp[i][j+base][k] = max(dp[i][j+base][k],dp[i-1][j-w[i]+base][k]+p[i]);
    if (k>0 && j-w[i]+d[i]>=-500 && j-w[i]+d[i]<=700)
     dp[i][j+base][k] = max(dp[i][j+base][k],dp[i-1][j-w[i]+d[i]+base][k-1]+p[i]);
   }
 cout << dp[n][m+base][2] << endl;
  return 0;
}