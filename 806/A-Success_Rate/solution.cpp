#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 ll bpow(ll a, ll b, ll mod)
{
 ll res = 1;
 a %= mod;
 while (b)
 {
  if (b & 1)
   res = res * a % mod;
  a = a * a % mod;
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
  ll x, y, p, q;
  cin >> x >>y >> p >> q;
  if ((p == q && x != y) || (p == 0 && x != 0))
  {
   cout << "-1\n";
   continue;
  }
  if (p == q || p == 0)
  {
   cout << "0\n";
   continue;
  }
    ll add = (p - x % p) % p;
  x += add, y += add;
  ll need = max(0LL, (p * y - q * x + q - p - 1) / (q - p));
  need = (need + p - 1) / p * p;
  add += need;
  x += need, y += need;
  //cout << x << " " << y << " ~\n";
  ll n = x / p;
  add += q * n - y;
  cout << add << "\n";
 }
   return 0;
}