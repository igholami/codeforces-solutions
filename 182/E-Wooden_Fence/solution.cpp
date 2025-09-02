#include <bits/stdc++.h>
 using namespace std;
 const int N = 100;
const int L = 30000;
const int MOD = 1e9 + 7;
 int dp[N][2][L];
int a[N], b[N];
 int main()
{
 int n, l;
 cin >> n >> l;
  for (int i=0; i<n; i++)
 {
  cin >> a[i] >> b[i];
  dp[i][0][a[i]]++;
  if (a[i] != b[i])
   dp[i][1][b[i]]++;
 }
  for (int i=1; i<=l; i++)
  for (int j=0; j<n; j++)
   for (int k=0; k<n; k++) 
    if (j != k)
    {
     if (i >= a[j])
     {
      if (b[k] == a[j])
       dp[j][0][i] += dp[k][0][i - a[j]], dp[j][0][i] %= MOD;
      if (a[k] == a[j])
       dp[j][0][i] += dp[k][1][i - a[j]], dp[j][0][i] %= MOD;
     }
     if (i >= b[j] && a[j] != b[j])
     {
      if (b[k] == b[j])
       dp[j][1][i] += dp[k][0][i - b[j]], dp[j][1][i] %= MOD;
      if (a[k] == b[j])
       dp[j][1][i] += dp[k][1][i - b[j]], dp[j][1][i] %= MOD;
     }
    }
   int sum = 0;
 int palind = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<2; j++)
   sum += dp[i][j][l], sum %= MOD;
 cout << sum << "\n";
 return 0;
}