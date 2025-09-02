#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e6 + 7;
const ll MOD = 1e9 + 7;
 pair<int, int> a[N];
 ll bpow(ll a, ll b)
{
     ll ans = 1;
     while (b)
     {
          ans = ans * (b & 1 ? a : 1) % MOD;
          a = a * a % MOD;
          b >>= 1;
     }
     return ans;
}
 ll fact[N], inv[N];
 ll c(ll a, ll b)
{
     if (a > b)
          return 0;
     return fact[b] * inv[a] % MOD * inv[b-a] % MOD;
}
 ll w[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      fact[0] = inv[0] = 1;
     for (ll i=1; i<N; i++)
          fact[i] = fact[i-1] * i % MOD,
          inv[i] = inv[i-1] * bpow(i, MOD - 2) % MOD;
      ll n, m, k;
     cin >> n >> m >> k;
      for (int i=0; i<k; i++)    
     {
          cin >> a[i].first >> a[i].second;
          a[i].first--, a[i].second--;
     }
      sort(a, a+k);
      ll ans = c(n-1, n+m-2);
      for (int i=0; i<k; i++)
     {
          ll ways = c(a[i].first, a[i].first + a[i].second);
          //cout << a[i].first << " " << a[i].second << " " << ways << "\n";
          for (int j=0; j<i; j++)
               if (a[j].second <= a[i].second)
                    ways -= w[j] * c(a[i].first - a[j].first, a[i].first - a[j].first + a[i].second - a[j].second) % MOD,
                    ways %= MOD,
                    ways += MOD,
                    ways %= MOD;
          w[i] = ways;
          ways *= c(n - 1 - a[i].first, n + m - 2 - a[i].first - a[i].second);
          ways %= MOD;
           ans -= ways;
          ans %= MOD;
          ans += MOD;
          ans %= MOD;
     }
      cout << ans << "\n";
     return 0;
}