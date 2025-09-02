#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e4 + 7;
 ll fact[N], inv[N];
 ll bpow(ll a, ll b)
{
 if (b == 0)
  return 1;
 ll x = bpow(a, b/2);
 return b & 1 ? x * x % MOD * a % MOD : x * x % MOD;
}
 ll c(ll a, ll b)
{
 if (a > b)
  return 0;
 return fact[b] * inv[a] % MOD * inv[b - a] % MOD;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int k;
 cin >> k;
  fact[0] = inv[0] = 1;
 for (int i=1; i<N; i++)
 {
  fact[i] = fact[i-1] * i % MOD;
  inv[i] = inv[i-1] * bpow(i, MOD - 2) % MOD;
 }
  int cnt = 1;
 ll ans = 1;
  for (int i=0; i<k; i++)
 {
  int t;
  cin >> t;
  ans *= c(cnt - 1, t - 1 + cnt - 1);
  ans %= MOD;
  cnt += t;
 }
  cout << ans % MOD << "\n";
  return 0;
}