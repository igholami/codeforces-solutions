#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll N = 2e3 + 10;
 ld ans = 0;
 int w, b;
ld dp[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> w >> b;
 int n = w + b;
  dp[0][w] = 1;
  for (int i=1; i<=n; i++)
 {
  for (int j=0; j<=w; j++)
  {
   int b = n-j-i;
    if (b<0)
    break;
    if (i % 3 == 1)
   {
    dp[i][j] = dp[i-1][j] * ld(b + 1) / ld(b + j + 1);
    ans += dp[i-1][j+1] * ld(j + 1) / ld(b + j + 1);
   }
   else
   if (i % 3 == 2)
   {
    dp[i][j] = dp[i-1][j] * ld(b + 1) / ld(b + j + 1);
   }
   else
   {
    dp[i][j] = dp[i-1][j] * ld(b + 1) / ld(b + j + 1);
    dp[i][j] += dp[i-1][j+1] * ld(j + 1) / ld(b + j + 1);
   }
    //cout << b << " " << j << " " << ans << "\n";
  }
 }
  cout.precision(10);
 cout << fixed << ans;
  return 0;
}