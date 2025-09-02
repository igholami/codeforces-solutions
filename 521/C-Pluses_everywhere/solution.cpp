#include <iostream>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const ll N = 1e5 + 7;
 ll inv[N], fact[N], sum[N], ss[N];
string s;
 ll bpow(ll a, ll b)
{
 if (b == 0)
  return 1;
 ll x = bpow(a, b/2);
 return b & 1 ? x * x % MOD * a % MOD : x * x % MOD;
}
 ll c(ll a, ll b)
{
 return a > b ? 0 : fact[b] * inv[a] % MOD * inv[b-a] % MOD;
}
 int main()
{
 int n, k;
 cin >> n >> k;
  cin >> s;
  inv[0] = fact[0] = 1;
 for (ll i=1; i<N; i++)
 {
  fact[i] = fact[i-1] * i % MOD;
  inv[i] = inv[i-1] * bpow(i, MOD - 2) % MOD;
 }
  reverse(s.begin(), s.end());
  ll ans = c(k, n-1) * ll(s[0] - '0') % MOD;
 ll m = 1;
  for (ll i=1; i<n; i++)
 {
  ss[i] = ss[i-1] + c(k-1, n-1-i) * m % MOD;
  ss[i] %= MOD;
   m *= 10;
  m %= MOD;
   ans += ss[i] * ll(s[i] - '0') % MOD;
  ans %= MOD;
   ans += c(k, n-1-i) * ll(s[i] - '0') % MOD * m % MOD;
  ans %= MOD; 
 }
  cout <<  ans << "\n";
}