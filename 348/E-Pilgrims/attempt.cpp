#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int INF = 1e9 + 7;
 typedef pair<int, int> pii;
#define F first
#define S second
 vector<pii> adj[N];
pii dp[N], up[N];
pii L[N], R[N];
pii par[N];
int ds[N], us[N];
bool bad[N];
 inline pii merge(pii a, pii b)
{
 if (a.F == b.F)
  return {a.F, a.S + b.S};
 return max(a, b);
}
 void dfs_down(int v, int p)
{
 for (auto u : adj[v])
 {
  if (u.F == p)
   continue;
  dfs_down(u.F, v);
  dp[v] = merge(dp[v], {dp[u.F].F + u.S, dp[u.F].S});
 }
 for (int i=0; i<(int)adj[v].size(); i++)
  if (adj[v][i].F == p)
  {
   adj[v].erase(adj[v].begin()+i);
   break;
  }
}
 void dfs_up(int v)
{
 L[0] = R[adj[v].size()] = {-INF, 0};
 for (int i=0; i<(int)adj[v].size(); i++)
  L[i+1] = merge(L[i], {dp[adj[v][i].F].F + adj[v][i].S, dp[adj[v][i].F].S});
 for (int i=(int)adj[v].size()-1; i>=0; i--)
  R[i] = merge(R[i+1], {dp[adj[v][i].F].F + adj[v][i].S, dp[adj[v][i].F].S});
 for (int i=0; i<(int)adj[v].size(); i++)
 {
  auto tmp = merge(merge(L[i], R[i+1]), up[v]);
  up[adj[v][i].F] = {tmp.F + adj[v][i].S, tmp.S};
 }
 for (auto u : adj[v])
  dfs_up(u.F);
}
 void dfs1(int v)
{
 for (auto u : adj[v])
  dfs1(u.F);
 for (auto u : adj[v])
  if (merge(dp[u.F], up[u.F]) == up[u.F])
   ds[v] += ds[u.F];
}
void dfs2(int v)
{
 for (auto u : adj[v])
  if (merge(dp[v], up[v]) == make_pair(dp[u.F].F + u.S, dp[u.F].S))
   us[u.F] += ds[v] + us[v];
 for (auto u : adj[v])
  dfs2(u.F);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  dp[i].F = up[i].F = -INF;
 for (int i=0; i<m; i++)
 {
  int x; cin >> x;
  dp[--x] = {0, 1};
  bad[x] = 1;
  ds[x] = 1;
 }
 for (int i=1; i<n; i++)
 {
  int u, v, w;
  cin >> u >> v >> w;
  u--, v--;
  adj[v].push_back({u, w});
  adj[u].push_back({v, w});
 }
 dfs_down(0, -1);
 dfs_up(0);
 dfs1(0);
 dfs2(0);
 int mx = 0, cnt = 0;
 for (int i=0; i<n; i++)
  if (!bad[i])
   mx = max(mx, ds[i] + us[i]);
 for (int i=0; i<n; i++)
  if (!bad[i])
   cnt += (ds[i] + us[i] == mx);
 cout << mx << " " << cnt << "\n";
 return 0;
}