#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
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
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 ll pw = 2;
 ll inv3 = bpow(3, MOD - 2);
 ll inv2 = bpow(2, MOD - 2);
 ll m2 = 1;
 for (int i=0; i<n; i++)
 {
  ll x;
  cin >> x;
  m2 = m2 * x % 2;
  pw = bpow(pw, x);
 }
 cout << (pw * inv2 % MOD + (!m2 ? 1 : -1) + MOD) % MOD * inv3 % MOD << "/" << pw * inv2 % MOD << "\n";
 return 0;
}