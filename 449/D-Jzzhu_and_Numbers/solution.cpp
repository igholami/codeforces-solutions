#include <bits/stdc++.h>
using namespace std;
 const int N = 21;
const int MOD = 1e9 + 7;
 int dp[1 << N][N];
int pw[1 << N];
 int main()
{
 ios::sync_with_stdio(false);
  pw[0] = 1;
 for (int i=1; i < 1 << N; i++)
  pw[i] = 1LL * pw[i-1] * 2 % MOD;
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  dp[t][0]++;
 }
 for (int i=1; i<N; i++)
  for (int j=0; j < 1 << N; j++)
   dp[j][i] = dp[j][i-1] + (!((j >> (i-1)) & 1) ? dp[j + (1 << (i-1))][i-1] : 0);
 int ans = 0;
 for (int i=0; i<1 << N; i++)
  ans += pw[dp[i][N-1]] * (__builtin_popcount(i) & 1 ? -1 : 1), ans %= MOD, ans += MOD, ans %= MOD;
 cout << ans << "\n";
 return 0;
}