#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e6 + 3;
 ll bpow(ll a, ll b)
{
 a %= MOD;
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
  ll n, k;
 cin >> n >> k;
  {
  ll check = 1, tmp = n;
  while (check < k && tmp)
   tmp--, check = 2LL * check;
  if (tmp == 0 && check < k)
  {
   cout << "1 1\n";
   return 0;
  }
 }
 ll cnt = 0;
 {
  ll tmp = k, x = n;
  while (tmp > 1)
  {
   cnt += (tmp + 1) / 2;
   cnt %= MOD - 1;
   tmp = (tmp + 1) / 2;
   x--;
  }
  cnt += x % (MOD - 1);
  cnt %= MOD - 1;
 }
 ll p = 1;
 if (k < MOD)
 {
  ll lst = bpow(2, n);
  for (int i=0; i<k; i++)
   p = p * lst % MOD, lst = (lst == 0 ? MOD - 1 : lst - 1);
  p = p * bpow(bpow(2, cnt), MOD - 2) % MOD;
 }
 else
  p = 0;
 ll q = bpow(2, n % (MOD - 1) * (k % (MOD - 1)) % (MOD - 1));
 q = q * bpow(bpow(2, cnt), MOD - 2) % MOD;
 p = (q - p + MOD) % MOD;
 cout << p << " " << q << "\n";
 return 0;
}