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
      ll n;
     cin >> n;
      n %= MOD - 1;
     n = bpow(2, n);
      ll ans = n * (n + 1) % MOD * bpow(2, MOD - 2) % MOD;
      cout << ans << "\n";
      return 0;
}