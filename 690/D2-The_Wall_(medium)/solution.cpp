#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6+2;
 const int MOD = 1e6+3;
 ll fact[N], inv[N];
 ll bpow(ll a, ll b)
{
 ll res = 1;
 while (b)
 {
  if (b & 1)
   res = res * a % MOD;
  a = a * a % MOD;
  b >>= 1;
 }
 return res;
}
 ll c(ll a, ll b)
{
 if (a > b)
  return 0;
 return fact[b] * inv[a] % MOD * inv[b-a] % MOD;
}
 int main()
{
 ios::sync_with_stdio(false);
  fact[0] = 1;
 for (int i=1; i<N; i++)
  fact[i] = i * fact[i-1] % MOD;
 inv[N-1] = bpow(fact[N-1], MOD - 2);
 for (int i=N-1; i>0; i--)
  inv[i-1] = inv[i] * i % MOD;
  int n, m;
 cin >> n >> m;
 ll ans = 0;
 for (int i=1; i<=n; i++)
  ans = (ans + c(i, m+i-1)) % MOD;
 cout << ans << "\n";
 return 0;
}