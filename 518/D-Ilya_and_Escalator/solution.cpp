#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstdio>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 2e3+100;
 long double dp[N][N];
 int main()
{
 ios :: sync_with_stdio(false);
  int n, t;
 long double p;
 cin >> n >> p >> t;
  dp[0][0] = 1;
  for (int i = 1; i <= t; i++)
  for (int j = 0; j <= n; j++)
  {
   if (j != 0)
    dp[i][j] += dp[i-1][j-1] * p;
   if (j == n)
    dp[i][j] += dp[i-1][j];
   else
    dp[i][j] += dp[i-1][j] * (1-p);
  }
  long double ans = 0;
  for (int i=0; i<=n; i++)
  ans += dp[t][i] * i;
   cout.precision(6);
  cout << fixed << ans << "\n";
  return 0;
}