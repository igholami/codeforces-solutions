#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 40; 
const int MOD = 1e9 + 7;
 int c[N][N];
int dp[N][N];
int sum[N];
 int main()
{
 ios::sync_with_stdio(false);
  c[0][0] = 1;
 for (int i=1; i<N; i++)
 {
  c[i][0] = 1;
  for (int j=1; j<N; j++)
   c[i][j] = (c[i-1][j] + c[i-1][j-1]) % MOD;
 }
 dp[0][0] = 1;
 sum[0] = 1;
 for (int i=1; i<N; i++)
 {
  for (int j=1; j<=i; j++)
   for (int k=0; k<i; k++)
    dp[i][j] = (dp[i][j] + 1LL * dp[i-1-k][j-1] * c[i-1][k] % MOD) % MOD;
  for (int j=1; j<=i; j++)
   sum[i] = (sum[i] + dp[i][j]) % MOD;
 }
  int x;
 cin >> x;
 x++;
 int pc = __builtin_popcount(x);
 int ans = 0;
 for (int i=0; i<N; i++)
  if (((ll)x >> i) & 1)
  {
   pc--;
   for (int j=0; j<=i; j++)
    ans = (ans + 1LL * sum[pc + j] * c[i][j] % MOD) % MOD;
  }
 cout << ans << "\n";
 return 0;
}