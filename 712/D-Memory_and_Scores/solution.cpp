#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
const int MOD = 1e9 + 7;
 int dp[N], ndp[N];
int sum[N];
 int main()
{
 ios::sync_with_stdio(false);
  int a, b, k, t;
 cin >> a >> b >> k >> t;
  dp[0] = 1;
 for (int i=0; i<t; i++)
 {
  int p = 0;
  int sum = 0;
  for (int j=0; j<N; j++)
  {
   sum = (sum + dp[j]) % MOD;
   while (p + 2 * k + 1 <= j)
    sum = (sum - dp[p++] + MOD) % MOD;
   ndp[j] = sum;
  }
  memcpy(dp, ndp, sizeof dp);
  memset(ndp, 0, sizeof dp);
  /*for (int j=N-1; j>=0; j--)
   if (dp[j] != 0)
   {
    cout << j << "\n";
    for (int i=0; i<=j; i++)
     cout << dp[i] << " ";
    cout << "\n";
    break;
   }*/
 }
 for (int i=0; i+1<N; i++)
  sum[i+1] = (sum[i] + dp[i]) % MOD;
 int ans = 0;
 for (int i=max(0, b-a); i<N; i++)
  ans = (ans + 1LL * sum[i+a-b] * dp[i] % MOD) % MOD;
 cout << ans << "\n";
 return 0;
}