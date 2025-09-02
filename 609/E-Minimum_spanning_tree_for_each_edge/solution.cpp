#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int LG = 21;
 int par[N][LG], mx[N][LG], dad[N], d[N];
vector<pair<int, int> > adj[N];
pair<pair<int, int>, pair<int, int> > edge[N];
ll ans[N];
 int root(int v)
{
 return dad[v] == v ? v : dad[v] = root(dad[v]);
}
bool merge(int v, int u)
{
 u = root(u);
 v = root(v);
 if (u == v)
  return false;
 dad[v] = u;
 return true;
}
void dfs(int v, int p)
{
 for (auto u : adj[v])
 {
  if (u.first == p)
   continue;
  par[u.first][0] = v;
  mx[u.first][0] = u.second;
  for (int i=1; i<LG; i++)
  {
   par[u.first][i] = par[par[u.first][i-1]][i-1];
   mx[u.first][i] = max(mx[u.first][i-1], mx[par[u.first][i-1]][i-1]);
  }
  d[u.first] = d[v] + 1;
  dfs(u.first, v);
 }
}
int get_parent(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
int get_max(int v, int a)
{
 int res = 0;
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   res = max(res, mx[v][i]), v = par[v][i];
 return res;
}
int lca(int v, int u)
{
 if (d[v] < d[u])
  swap(u, v);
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
  int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  cin >> edge[i].second.first >> edge[i].second.second >> edge[i].first.first;
  edge[i].second.first--;
  edge[i].second.second--;
  edge[i].first.second = i;
 }
 sort(edge, edge + m);
 for (int i=0; i<n; i++)
  dad[i] = i;
 ll mst = 0;
 for (int i=0; i<m; i++)
 {
  int u = edge[i].second.first;
  int v = edge[i].second.second;
  if (merge(u, v))
  {
   int w = edge[i].first.first;
   mst += w;
   adj[v].push_back(make_pair(u, w));
   adj[u].push_back(make_pair(v, w));
  }
 }
 dfs(0, -1);
 for (int i=0; i<m; i++)
 {
  int u = edge[i].second.second;
  int v = edge[i].second.first;
  int ind = edge[i].first.second;
  int w = edge[i].first.first;
  int LCA = lca(u, v);
  ans[ind] = mst - max(get_max(u, d[u] - d[LCA]), get_max(v, d[v] - d[LCA])) + w;
 }
 for (int i=0; i<m; i++)
  cout << ans[i] << "\n";
 return 0;
}