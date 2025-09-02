#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
vector<int> adj[N];
int dp[N][4];
int l[N], r[N];
int tmp[N][3];
 void dfs(int v, int p)
{
 for (int i=0; i<adj[v].size(); i++)
  if (adj[v][i] == p)
  {
   adj[v].erase(adj[v].begin() + i);
   break;
  }
 for (auto u : adj[v])
  dfs(u, v);
 int n = adj[v].size();
  dp[v][0] = 1;
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  dp[v][0] = 1LL * dp[v][0] * dp[u][2] % MOD;
 }
  tmp[0][0] = 1;
 tmp[0][1] = 0;
 tmp[0][2] = 0;
 for (int i=0; i<adj[v].size(); i++) {
  int u = adj[v][i];
  int any = (1LL * dp[u][3] + dp[u][0] + dp[u][2]) % MOD;
  int one = (1LL * dp[u][1] + dp[u][0]) % MOD;
  tmp[i+1][0] = 1LL * tmp[i][0] * any % MOD;
  tmp[i+1][1] = 1LL * tmp[i][1] * any % MOD;
  tmp[i+1][2] = 1LL * tmp[i][2] * any % MOD;
   tmp[i+1][1] += 1LL * tmp[i][0] * one % MOD;
  tmp[i+1][1] %= MOD;
  tmp[i+1][2] += 1LL * tmp[i][1] * one % MOD;
  tmp[i+1][2] %= MOD;
 }
 dp[v][1] = tmp[n][1];
 dp[v][2] = tmp[n][2];
  tmp[0][0] = 1;
 tmp[0][1] = 0;
 for (int i=0; i<adj[v].size(); i++) {
  int u = adj[v][i];
  int any = (1LL * dp[u][2]) % MOD;
  int one = (1LL * dp[u][1] + dp[u][0]) % MOD;
  tmp[i+1][0] = 1LL * tmp[i][0] * any % MOD;
  tmp[i+1][1] = 1LL * tmp[i][1] * any % MOD;
   tmp[i+1][1] += 1LL * tmp[i][0] * one % MOD;
  tmp[i+1][1] %= MOD;
 }
 dp[v][3] = tmp[n][1];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 int v = 0;
 for (int i=0; i<n; i++)
  if (adj[i].size() == 1)
   v = i;
 dfs(v, -1);
 cout << (dp[v][0] + dp[v][1]) % MOD << "\n";
  return 0;
}