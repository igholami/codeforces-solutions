#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long int ll;
 ll MOD = 1000 * 1000 * 1000 + 7;
 string s;
ll a[4];
 ll pow(ll a, ll b)
{
 if (b == 0)
  return 1;
 ll x = pow(a, b/2);
 if (b % 2 == 1)
  return x * x % MOD * a % MOD;
 else 
  return x * x % MOD;
}
 int main()
{
 ios::sync_with_stdio(false);
  ll n;
 cin >> n;
  cin >> s;
  for (ll i=0; i<n; i++)
 {
  if (s[i] == 'A')
   a[0]++;
  if (s[i] == 'C')
   a[1]++;
  if (s[i] == 'G')
   a[2]++;
  if (s[i] == 'T')
   a[3]++;
 }
  ll m = 0;
  for (int i=0; i<4; i++)
  m = max(m, a[i]);
  ll cnt = 0;
  for (int i=0; i<4; i++)
  if (a[i] == m)
   cnt++;
   cout <<  pow(cnt, n) << "\n";
 return 0;
}