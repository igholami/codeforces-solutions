#include <bits/stdc++.h>
using namespace std;
const int N = 200 + 7;
 double dp[N][N], odp[N][N];
double p[N];
int c[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, l, k;
 cin >> n >> l >> k;
 dp[0][k] = 1;
 for (int i=1; i<=n; i++)
 {
  cin >> p[i];
  p[i] /= 100;
 }
 for (int i=1; i<=n; i++)
 {
  cin >> c[i];
  if (c[i] == -1)
   c[i] = 0;
 }
  for (int i=1; i<=n; i++)
 {
  for (int j=0; j<=i; j++)
   for (int  k=0; k<N; k++)
   {
    odp[j][k] = dp[j][k];
    dp[j][k] = 0;
   }
  for (int j=0; j<i; j++)
   for (int k=0; k<N; k++)
   {
    if (k + c[i] >= j+1)
    {
     dp[j+1][min(k + c[i], N-1)] += odp[j][k] * p[i];
     dp[j][k] += odp[j][k] * (1 - p[i]);
    }
    else
     dp[j][k] = odp[j][k];
   }
 }
  double ans = 0;
 for (int i=l; i<N; i++)
  for (int k=i; k<N; k++)
   ans += dp[i][k];
 cout.precision(12);
 cout << fixed;
 cout << ans << "\n";
 return 0;
}