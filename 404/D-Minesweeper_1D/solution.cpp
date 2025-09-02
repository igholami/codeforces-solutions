#include <iostream>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N=1e6 + 10;
const ll MOD=1e9 + 7;
 ll dp[3];
 string s;
 int main()
{
     cin >> s;
    int n=s.length();
     // 0 -> 0
    // 1 -> 1
    // 2 -> *
     dp[0] = 1 ;
    dp[1] = 0 ;
    dp[2] = 1 ;
     for (int i=1; i<n; i++)
    {
        char c=s[i-1];
         ll DP[3] = {0};
         if (c == '0' || c == '?')
        {
            DP[0] = (DP[0] + dp[0]) % MOD;
        }
          if (c == '1' || c == '?')
        {
            DP[2] = (DP[2] + dp[0]) % MOD;
            DP[0] = (DP[0] + dp[1]) % MOD;
        }
         if (c == '*' || c == '?')
        {
            DP[1] = (DP[1] + dp[2]) % MOD;
            DP[2] = (DP[2] + dp[2]) % MOD;
        }
         if (c == '2' || c == '?')
        {
            DP[2] = (DP[2] + dp[1]) % MOD;
        }
         dp[0] = DP[0];
        dp[1] = DP[1];
        dp[2] = DP[2];
     }
     if (s[n-1] == '?')
        cout << (dp[0]+dp[1]+dp[2])% MOD;
    else if (s[n-1] == '*')
        cout << dp[2];
    else if (s[n-1] == '0')
        cout << dp[0];
    else if (s[n-1] == '1')
        cout << dp[1];
    else
        cout << 0;
 }