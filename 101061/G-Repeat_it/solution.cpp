#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 ll bpow(ll a, ll b)
{
 ll res = 1;
 a %= MOD;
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
  int t;
 cin >> t;
 while (t--)
 {
  ll n, m;
  cin >> n >> m;
  ll k = 1;
  {
   ll tmp = m;
   while (tmp)
    tmp /= 10, k *= 10;
  }
  ll a = bpow(k, n);
  a = (a - 1 + MOD) % MOD;
  a = a * bpow(k-1, MOD - 2) % MOD;
  a = a * m % MOD;
  cout << a << "\n";
 }
  return 0;
}