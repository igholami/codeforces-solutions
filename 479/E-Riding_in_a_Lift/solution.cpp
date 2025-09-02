#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 5e3 + 7;
const ll MOD = 1e9 + 7;
 ll dp[N], sum[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n, a, b, k;
     cin >> n >> a >> b >> k;
      dp[a] = 1;
      for (int i=1; i<=k; i++)
     {
          for (int j=1; j<=n+1; j++)
               sum[j] = (sum[j-1] + dp[j-1]) % MOD;
           for (int j=1; j<=n; j++)
          {
               int mx = n;
               int mn = 1;
                if (b >= j)
                    mx = (b + j + 1) / 2 - 1;
               if (b <= j)
                    mn = (b + j) / 2 + 1;
                dp[j] *= -1;
               dp[j] += MOD;
               dp[j] %= MOD;
               dp[j] += (sum[mx+1] - sum[mn]) % MOD + MOD;
               dp[j] %= MOD;
          }
     }
      ll ans = 0;
     for (int i=1; i<=n; i++)
          ans += dp[i], ans %= MOD;
      cout << ans << "\n";
     return 0;
}