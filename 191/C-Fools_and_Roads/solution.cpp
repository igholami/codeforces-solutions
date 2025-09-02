#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
const int M = 26;
 vector<pair<int, int> > adj[N];
int par[N][M], d[N], ans[N], cnt[N];
 void dfs(int v)
{
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i].first;
  if (u == par[v][0])
   continue;
  par[u][0] = v;
  d[u] = d[v] + 1;
  dfs(u);
 }
}
 int getpar(int v, int x)
{
 for (int i=0; i<M; i++)
  if ((x >> i) & 1)
   v = par[v][i];
 return v;
}
 int lca(int u, int v)
{
 if (d[u] > d[v])
  swap(v, u);
  v = getpar(v, d[v] - d[u]);
  if (u == v)
  return v;
  for (int i=M-1; i>=0; i--)
  if (par[u][i] != par[v][i])
  {
   u = par[u][i];
   v = par[v][i];
  }
 return par[u][0];
}
 void DFS(int v)
{
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i].first;
  int ind = adj[v][i].second;
   if (u == par[v][0])
   continue;
   DFS(u);
  cnt[v] += cnt[u];
  ans[ind] += cnt[u];
 }
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n-1; i++)
 {
  int v, u;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(make_pair(u, i));
  adj[u].push_back(make_pair(v, i));
 }
  memset(par, -1, sizeof par);
  dfs(0);
  for (int i=1; i<M; i++)
  for (int j=0; j<n; j++)
   par[j][i] = par[par[j][i-1]][i-1];
  int q;
 cin >> q;
  while (q--)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  int w = lca(u, v);
  cnt[u] ++;
  cnt[v] ++;
  cnt[w] -= 2;
 }
  DFS(0);
  for (int i=0; i<n-1; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}