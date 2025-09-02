#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
 const int N = 1e5 + 10;
 ll a[2][2] = { {0, 1},
         {1, 1}};
ll b[2][2] = { {1, 0},
      {0, 1}};
 ll c[2][2], d[2][2];
 ll n, k, l, mod;
 void mpow(ll r)
{
 if (r == 0)
  return;
  mpow(r/2);
  for (int i=0; i<2; i++)
  for (int j=0; j<2; j++)
  {
   c[i][j] = 0;
   for (int k=0; k<2; k++)
   {
    c[i][j] += b[i][k] * b[k][j] % mod;
    c[i][j] %= mod;
   }
  }
  for (int i=0; i<2; i++)
  for (int j=0; j<2; j++)
  {
   d[i][j] = 0;
   for (int k=0; k<2; k++)
   {
    d[i][j] += c[i][k] * a[k][j] % mod;
    d[i][j] %= mod;
   }
  }
  if (r & 1)
 {
  for (int i=0; i<2; i++)
   for (int j=0; j<2; j++)
    b[i][j] = d[i][j] % mod;
 }
 else
 {
  for (int i=0; i<2; i++)
   for (int j=0; j<2; j++)
    b[i][j] = c[i][j] % mod; 
 }
 return;
}
 ll bpow(ll a, ll b)
{
 if (b == 0)
  return 1;
 ll x= bpow(a, b/2);
 return (b & 1) ? x * x % mod * a % mod : x * x % mod;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  cin >> n >> k >> l >> mod;
 //cout << n+3;
  mpow(n+3);
  ll fib = b[0][0] % mod;
 ll k2 = bpow(2, n) % mod;
  ll ans = 1;
  for (int i=0; i<=64; i++)
 {
  //cout << i << " ";
  bool bit = k & 1;
  k >>= 1;
   if (i >= l)
  {
   if (bit)
   {
    cout << 0;
    return 0;
   }
   continue;
  }
   if (!bit)
  {
   ans *= fib;
   ans %= mod;
  }
  else
  {
   ll out = 0;
   out += k2;
   out %= mod;
   out -= fib;
   out %= mod;
   out += mod;
   out %= mod;
    ans *= out;
   ans %= mod;
  }
 }
  cout << ans % mod;
  return 0;
}