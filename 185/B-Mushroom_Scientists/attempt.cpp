#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 ll bpow(ll a, ll b)
{
     ll ans = 1;
     while (b)
     {
          ans *= (b & 1 ? a : 1), ans %= MOD;
          a *= a, a %= MOD;
          b >>= 1;
     }
     return ans;
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      ll s;
     cin >> s;
      ll a, b, c;
     cin >> a >> b >> c;
      ll sum = a + b + c;
      cout.precision(6);
     cout << fixed << ld(s) * ld(a) / ld(sum) << " " << ld(s) * ld(b) / ld(sum) << " " << ld(s) * ld(c) / ld(sum) << "\n";
      return 0;
}