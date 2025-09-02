#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 3e5 + 7;
const int M = 5e3 + 7;
const ll INF = 1e18 + 7;
 ll a[N], b[N], sum[N];
ll dp[M][M];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
  for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n);
 for (int i=0; i+1<n; i++)
  b[i] = a[i+1] - a[i];
 for (int i=1; i<n; i++)
  sum[i] = sum[i-1] + b[i-1];
  int t = n / k;
 int x = n % k;
  for (int i=0; i<=x; i++)
  for (int j=0; j<=k-x; j++)
   if (i > 0 || j > 0)
   {
    dp[i][j] = INF;
    int r = i * (t+1) + j * t;
    if (i)
    {
     ll cost = sum[r-1] - sum[r - t - 1];
     dp[i][j] = min(dp[i][j], dp[i-1][j] + cost);
    }
    if (j)
    {
     ll cost = sum[r-1] - sum[r - t];
     dp[i][j] = min(dp[i][j], dp[i][j-1] + cost);
    }
   }
  cout << dp[x][k-x] << "\n";
 return 0;
}