#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int M = 1e3 + 7;
const int MOD = 1e9 + 7;
 map<ll, int> mp;
ll num[M];
int dp[M][M];
 int main()
{
 ios::sync_with_stdio(false); 
 int m, n;
 cin >> m >> n;
  dp[0][0] = 1;
 for (int i=1; i<=m; i++)
  for (int j=1; j<=i; j++)
  {
   dp[i][j] = (1LL * dp[i-1][j] * j + dp[i-1][j-1]) % MOD;
  }
  for (int j=0; j<n; j++)
 {
  string s;
  cin >> s;
  for (int i=0; i<m; i++)
   if (s[i] == '1')
    num[i] ^= 1LL << j;
 }
 for (int i=0; i<m; i++)
  mp[num[i]]++;
 ll ans = 1;
 for (auto x : mp)
 {
  ll sum = 0;
  for (int k=1; k<=x.second; k++)
   sum = (sum + dp[x.second][k]) % MOD;
  ans = 1LL * ans * sum % MOD;
 }
 cout << ans << "\n";
 return 0;
}