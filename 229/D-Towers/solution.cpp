#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 1e9 + 7;
const int N = 5e3 + 7;
 int dp[N][N], a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
  memset(dp, -63, sizeof dp);
 dp[0][0] = 0;
 for (int i=0; i<n; i++)
 {
  int p = 0, sum = 0, x = 0;
  for (int j=0; j<=i; j++)
   sum += a[j];
  for (int j=0; j<=i; j++)
  {
   dp[i+1][j] = dp[j][p] + 1;
   sum -= a[j];
   x += a[j];
   while (p <= j  && x > sum)
    x -= a[p++];
  }
  for (int j=i; j>=0; j--)
   dp[i+1][j] = max(dp[i+1][j], dp[i+1][j+1]);
 }
 cout <<  n - dp[n][0] << "\n";
 return 0;
}