#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
typedef unsigned int long ii;
const ii P = 130 + 5;
const ii Q = 2e6 + 7;
const ll MOD = (1LL << 32) - 1;
 ii c[P];
ii tmp[P];
 int main()
{
 ios::sync_with_stdio(false);
 ii n, p, q;
 cin >> n >> p >> q;
 c[0] = 1;
 for (ii i=0; i<p; i++)
 {
  tmp[i] = n - i;
  ii num = i+1;
  for (ii j=0; j<=i; j++)
  {
   ii x = __gcd(num, tmp[j]);
   num /= x;
   tmp[j] /= x;
  }
  c[i+1] = 1;
  for (ii j=0; j<=i; j++)
   c[i+1] = ((ll)c[i+1] * tmp[j]) & MOD;
 }
 ii ans = 0;
 for (ii i=1; i<=q; i++)
 {
  ii res = 0;
  ii x = 1;
  for (ii j=0; j<=min(p, n-1); j++)
   res = (res + ((ll)c[j] * x) & MOD) & MOD, x = ((ll)x * i) & MOD;
  res = ((ll)res * i) & MOD;
  ans ^= res;
 }
 cout << ans << "\n";
 return 0;
}