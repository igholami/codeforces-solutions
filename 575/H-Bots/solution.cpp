#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1e9 + 7;
const int N = 2e6 + 7;
ll fact[N], inv[N];
ll bpow(ll a, ll b)
{
 ll ans = 1;
 while (b)
 {
  if (b & 1)
   ans = ans * a % MOD;
  a = a * a % MOD;
  b >>= 1;
 }
 return ans;
}
ll c(ll a, ll b)
{
 if (a > b)
  return 0;
 return fact[b] * inv[a] % MOD * inv[b-a] % MOD;
}
int main()
{
 int n;
 cin >> n;
 fact[0] = inv[0] = 1;
 for (int i=1; i<N; i++)
 {
  fact[i] = fact[i-1] * i % MOD;
  inv[i] = inv[i-1] * bpow(i, MOD - 2) % MOD;
 }
  ll ans = 0;
 for (int i=0; i<=n; i++)
  ans += c(i+1, n+i+1), ans %= MOD;
 cout << ans << "\n";
 return 0;
}