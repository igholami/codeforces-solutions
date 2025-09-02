#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 vector<int> child[N];
ll dp[N][2];
 void update(int v)
{
 ll res[2];
 res[0] = 0;
 res[1] = 1;
 for (auto u : child[v])
 {
  ll odd = res[1];
  ll even = res[0];
  res[0] = (even + odd * dp[u][1] % MOD + even * dp[u][0] % MOD) % MOD;
  res[1] = (odd + even * dp[u][1] % MOD + odd * dp[u][0] % MOD) % MOD;
 }
 dp[v][0] = (dp[v][0] + res[0]) % MOD;
 dp[v][1] = (dp[v][1] + res[1]) % MOD;
}
 void dfs(int v)
{
 for (auto u : child[v])
  dfs(u);
 sort(child[v].begin(), child[v].end());
 update(v);
 reverse(child[v].begin(), child[v].end());
 update(v);
 ll res[2] = {1, 0};
 ll dec = 1;
 for (auto u : child[v])
 {
  ll odd = res[1];
  ll even = res[0];
  res[1] = (odd + even * dp[u][1] % MOD) % MOD;
  res[0] = (even + odd * dp[u][1] % MOD) % MOD;
  dec = (dec + dp[u][0] * dec % MOD) % MOD;
 }
 dp[v][0] = (dp[v][0] - res[1] + MOD) % MOD;
 dp[v][1] = (dp[v][1] - dec + MOD) % MOD;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int p;
  cin >> p;
  child[--p].push_back(i);
 }
 dfs(0);
 /*for (int i=0; i<n; i++)
  cout << i << " " << dp[i][0] << " " << dp[i][1] << "\n";*/
 cout << (dp[0][0] + dp[0][1]) % MOD << "\n";
 return 0;
}