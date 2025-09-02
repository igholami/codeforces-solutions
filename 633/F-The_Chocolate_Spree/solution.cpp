#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
ll dp[N][2], up[N][2];
ll a[N];
vector<int> adj[N];
 void dfs_down(int v, int p)
{
 ll mx1 = 0, mx2 = 0;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs_down(u, v);
  if (dp[u][1] > mx1)
   mx2 = mx1, mx1 = dp[u][1];
  else if (dp[u][1] > mx2)
   mx2 = dp[u][1];
  dp[v][0] = max(dp[v][0], dp[u][0]);
 }
 dp[v][0] = max(dp[v][0], mx1 + mx2 + a[v]);
 dp[v][1] = mx1 + a[v];
}
 void dfs_up(int v, int p)
{
 ll mx1 = up[v][1], mx2 = 0, mx3 = 0;
 ll MX1 = up[v][0], MX2 = 0;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  if (dp[u][1] > mx1)
   mx3 = mx2, mx2 = mx1, mx1 = dp[u][1];
  else if (dp[u][1] > mx2)
   mx3 = mx2, mx2 = dp[u][1];
  else if (dp[u][1] > mx3)
   mx3 = dp[u][1];
   if (dp[u][0] > MX1)
   MX2 = MX1, MX1 = dp[u][0];
  else if (dp[u][0] > MX2)
   MX2 = dp[u][0];
 }
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  if (dp[u][0] == MX1)
   up[u][0] = max(up[u][0], MX2);
  else
   up[u][0] = max(up[u][0], MX1);
   if (dp[u][1] == mx1)
   up[u][1] = max(up[u][1], mx2 + a[v]);
  else
   up[u][1] = max(up[u][1], mx1 + a[v]);
   if (dp[u][1] == mx1)
   up[u][0] = max(up[u][0], mx2 + mx3 + a[v]);
  else if (dp[u][1] == mx2)
   up[u][0] = max(up[u][0], mx1 + mx3 + a[v]);
  else
   up[u][0] = max(up[u][0], mx1 + mx2 + a[v]);
  dfs_up(u, v);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  dfs_down(0, -1);
 dfs_up(0, -1);
  ll ans = 0;
 for (int i=1; i<n; i++)
  ans = max(ans, max(dp[i][0], dp[i][1]) + max(up[i][0], up[i][1]));
 cout << ans << "\n";
 return 0;
}