#include <bits/stdc++.h>
using namespace std;
 const int N = 5e3 + 7;
int a[N];
int dp[N][N];
 int main()
{
 int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n);
 dp[0][0] = 0;
 int p = 0;
 for (int i=0; i<n; i++)
 {
  while (p < n && a[p] - a[i] <= 5)
   p++;
  for (int j=0; j<=k; j++)
   dp[i+1][j] = max(dp[i+1][j], dp[i][j]);
  for (int j=0; j<k; j++)
   dp[p][j+1] = max(dp[p][j+1], dp[i][j] + p - i);
 }
 cout << dp[n][k] << "\n";
}