#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int LG = 20;
 int cnt[N], par[N][LG], d[N];
vector<int> adj[N];
 void dfs(int v, int p)
{
 cnt[v] = 1;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  d[u] = d[v] + 1;
  par[u][0] = v;
  for (int i=1; i<LG; i++)
   par[u][i] = par[par[u][i-1]][i-1];
  dfs(u, v);
  cnt[v] += cnt[u];
 }
}
 int get_parent(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 int lca(int u, int v)
{
 if (d[u] > d[v])
  swap(v, u);
 v = get_parent(v, d[v] - d[u]);
 if (v == u)
  return v;
 for (int i=LG-1; i>=0; i--)
  if (par[v][i] != par[u][i])
   v = par[v][i], u = par[u][i];
 return par[v][0];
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
 dfs(0, 0);
 int m;
 cin >> m;
 while (m--)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  if (u == v)
  {
   cout << n << "\n";
   continue;
  }
  if (d[u] > d[v])
   swap(u, v);
  int w = lca(u, v);
  int dis = d[u] + d[v] - 2*d[w];
  if (dis % 2 == 1)
  {
   cout << "0\n";
   continue;
  }
  int a = get_parent(v, dis / 2 - 1);
  int b = get_parent(v, dis / 2);
  if (b != w)
   cout << cnt[b] - cnt[a] << "\n";
  else
  {
   int c = get_parent(u, dis / 2 - 1);
   cout << n - cnt[a] - cnt[c] << "\n";
  }
 }
 return 0;
}