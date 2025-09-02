#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 3e5 + 7;
const int MOD = 998244353;
 int dp[N][3];
int L[N], R[N], LL[N];
vector<int> adj[N];
 void dfs(int v, int p)
{
 for (int i=0; i<adj[v].size(); i++)
  if (adj[v][i] == p)
  {
   adj[v].erase(adj[v].begin() + i);
   break;
  }
 int d = adj[v].size();
 for (auto u : adj[v])
  dfs(u, v);
 L[0] = 1;
 for (int i=0; i<d; i++)
 {
  int u = adj[v][i];
  L[i+1] = 1LL * L[i] * (2LL * dp[u][1] + dp[u][0]) % MOD;
 }
 LL[0] = 1;
 for (int i=0; i<d; i++)
 {
  int u = adj[v][i];
  LL[i+1] = 1LL * LL[i] * (dp[u][1] + dp[u][0]) % MOD;
 }
  R[d] = 1;
 for (int i=d-1; i>=0; i--)
 {
  int u = adj[v][i];
  R[i] = 1LL * R[i+1] * (2LL * dp[u][1] + dp[u][0]) % MOD;
 }
 dp[v][1] = 0;
 dp[v][0] = 1;
 dp[v][2] = 0;
 for (int i=0; i<d; i++)
 {
  int u = adj[v][i];
  dp[v][1] = (dp[v][1] + 1LL * L[i] * R[i+1] % MOD * (dp[u][0] + dp[u][2])) % MOD;
  dp[v][2] = (dp[v][2] + 1LL * LL[i] * R[i+1] % MOD * (dp[u][1])) % MOD;
  dp[v][0] = 1LL * dp[v][0] * (dp[u][0] + dp[u][1]) % MOD;
 }
 // cout << v << " " << dp[v][0] << " " << dp[v][1] << " " << dp[v][2] << "\n";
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
  dfs(0, -1);
  cout << (1LL * dp[0][0] + dp[0][1]) % MOD << "\n";
  return 0;
}