#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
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
  ll A, B, n, x;
 cin >> A >> B >> n >> x;
 ll res = (bpow(A, n) - 1 + MOD) * bpow(A-1, MOD - 2) % MOD;
 if (A == 1)
  res = n % MOD;
 cout << (res * B % MOD + bpow(A, n) * x % MOD) %  MOD << "\n";
 return 0;
}