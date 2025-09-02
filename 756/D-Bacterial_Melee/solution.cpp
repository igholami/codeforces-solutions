#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
const int N = 3e5 + 7;
const int M = 26;
const int MOD = 1e9 + 7;
 int dp[N][M], ndp[N];
int fact[N], inv[N];
int sum[N];
 inline int bpow(int a, int b)
{
 int res = 1;
 while (b)
 {
  if (b & 1)
   res = 1LL * res * a % MOD;
  a = 1LL * a * a % MOD;
  b >>= 1;
 }
 return res;
}
 inline int C(int a, int b)
{
 if (b > a)
  return 0;
 return 1LL * fact[a] * inv[b] % MOD * inv[a - b] % MOD;
}
 int main()
{
 ios::sync_with_stdio(false);
  fact[0] = inv[0] = 1;
 for (int i=1; i<N; i++)
 {
  fact[i] = 1LL * fact[i-1] * i % MOD;
  inv[i] = 1LL * inv[i-1] * bpow(i, MOD - 2) % MOD;
 }
  int n;
 cin >> n;
 string s;
 cin >> s;
 for (int i=0; i<n; i++)
 {
  for (int j=0; j<=i; j++)
  {
   sum[j] = (sum[j] - dp[j][s[i] - 'a'] + MOD) % MOD;
   ndp[j+1] = sum[j];
  }
  ndp[1] = 1; 
  for (int j=0; j<=i+1; j++)
  {
   sum[j] = (sum[j] + ndp[j]) % MOD;
   dp[j][s[i] - 'a'] = ndp[j];
  }
 }
 ll ans = 0;
 for (int j=1; j<=n; j++)
  for (int k=0; k<M; k++)
   ans = (ans + 1LL * C(n-1, j-1) * dp[j][k]) % MOD;
 cout << ans << "\n";
 return 0;
}