#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int M = 100 + 7;
const int N = 50 * 26;
 ll c[2 * N];
ll d[2 * N + 1];
ll *dp, *sum;
string s;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int q;
     cin >> q;
      dp = c + N;
     sum = d + N;
      while(q--)
     {
          for (int i=-N; i<N; i++)
               dp[i] = 0;
           cin >> s;
          int n = s.length();
           dp[s[0]-'a'] = 1;
           for (int i=1; i<n; i++)
          {
               sum[-N] = 0;
               for (int j=-N + 1; j <= N; j++)
                    sum[j] = sum[j-1] + dp[j-1], sum[j] %= MOD, dp[j-1] = 0;
                int t = s[i] - 'a';
                for (int j = -N; j < t; j++)
               {    
                    int dif = t - j;
                     dp[j] += sum[max(26 - dif, -N)] - sum[max(-dif, -N)] % MOD + MOD, dp[j] %= MOD;
               }
                for (int j=t; j < N; j++)
               {    
                    int dif = j - t;
                     dp[j] += sum[min(26 + dif, N)] - sum[min(dif, N)] % MOD + MOD, dp[i]%= MOD;
               }
          }
           ll ans = 0;
           for (int i=0; i<26; i++)
               ans += dp[i], ans %= MOD;
           cout << (ans - 1 + MOD) % MOD << "\n";
      }
          return 0;
}