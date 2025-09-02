#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 9;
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
 int main()
{
 ios::sync_with_stdio(false);
  int n, a, b, k;
 cin >> n >> b >> a >> k;
 string s;
 cin >> s;
  ll ans = 0;
 for (int i=0; i<k; i++)
  ans = (ans + 1LL * (s[i] == '+' ? 1 : MOD - 1) * bpow(a, i) % MOD * bpow(b, n - i) % MOD) % MOD;
  ll p = 1LL * bpow(a, k) * bpow(bpow(b, k), MOD - 2) % MOD;
 if (p == 1)
 {
  cout << 1LL * ans * ((n+1) / k) % MOD << "\n";
  return 0;
 }
 ll res = 1LL * ans * ((bpow(p, (n+1)/k) - 1 + MOD) % MOD) % MOD * bpow((p-1+MOD) % MOD, MOD - 2) % MOD;
  cout << res << "\n";
  return 0;
}