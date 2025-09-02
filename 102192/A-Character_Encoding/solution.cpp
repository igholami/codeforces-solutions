#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int MOD = 998244353;
const int N = 2e5 + 7;
 int fact[N], inv[N];
 ll bpow(ll a, ll b)
{
 ll res = 1;
 while (b)
 {
  if (b & 1)
   res = 1LL * res * a % MOD;
  a = 1LL * a * a % MOD;
  b >>= 1;
 }
 return res;
}
 ll c(ll a, ll b)
{
 if (a < b)
  return 0;
 return 1LL * fact[a] * inv[a - b] % MOD * inv[b] % MOD;
}
 int main() {
 ios::sync_with_stdio(false);
  fact[0] = 1;
 for (int i=1; i<N; i++)
  fact[i] = 1LL * fact[i-1] * i % MOD;
 inv[N-1] = bpow(fact[N-1], MOD - 2);
 for (int i=N-1; i>0; i--)
  inv[i-1] = 1LL * inv[i] * i % MOD;
  int t;
 cin >> t;
 while (t --)
 {
  int n, m, k;
  cin >> n >> m >> k;
  ll res = 0;
  ll cof = 1;
  for (int i=0; i<=m; i++)
  {
   ll now = 0;
   now = 1LL * c(m + k - 1 - 1LL * n * i, m-1) * c(m, i) % MOD;
   now = (now * cof + MOD) % MOD;
   cof *= -1;
   res = (res + now) % MOD;
  }
  cout << res << "\n";
 }
  return 0;
}