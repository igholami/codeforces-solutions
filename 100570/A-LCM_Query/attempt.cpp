#include <iostream>
#include <algorithm>
#include <cmath>
  using namespace std;
 typedef long long ll;
 const int N = 1e5 + 1000;
const ll MOD = 1e9 + 7;
 ll a[N];
ll q[N];
 ll gcd(ll a, ll b)
{
 if (a < b)
  swap(a, b);
 return ((b<=0)?a:gcd(b, a%b));
}
 int main()
{ 
 ios :: sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
 {
  cin >> a[i];
 }
  for (int i=0; i<=n; i++)
  q[i] = 1e17;
  for (int i=0; i<n; i++)
 {
  ll prev = 1;
  ll e9 = 0;
  for (int j=i; j<n; j++)
  {
   ll e10 = prev / gcd(prev, gcd(a[j], e9)) * a[j] / MOD;
   ll e11 = e9 / gcd(prev, gcd(a[j], e9));
   prev = prev / gcd(prev, gcd(a[j], e9)) * a[j] % MOD;
   e9 = e11;
   e9 += e10;
   q[j-i+1] = min(q[j-i+1], prev);
  }
 }
  for (int i=0; i<m; i++)
 {
  ll x;
  cin >> x;
  cout << q[x] << "\n";
 }
  return 0;
}