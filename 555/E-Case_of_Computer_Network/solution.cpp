#include <bits/stdc++.h>
using namespace std;
 const int N = 2e5 + 7;
const int LG = 20 + 7;
 #define FF first
#define SS second
#define mp make_pair
 int col[N], comp[N];
int cnt;
vector<int> adj[N];
vector<pair<int ,int> > g[N];
int n, m, q;
int d[N], dp[N];
bool mark[N], flag;
int dep[N], par[LG][N];
int down[N], up[N];
 void color(int v, int e, int c)
{
 col[v] = c;
 for (auto u : g[v])
 {
  if (u.SS == e || col[u.FF] != -1)
   continue;
  color(u.FF, e, c);
 }
}
 void dfs(int v, int e, int c)
{
 dp[v] = d[v];
 comp[v] = c;
 mark[v] = 1;
 for (auto u : g[v])
 {
  if (mark[u.FF])
  {
   if (u.SS != e)
    dp[v] = min(dp[v], d[u.FF]);
   continue;
  }
  d[u.FF] = d[v]+1;
  dfs(u.FF, u.SS, c);
  if (dp[u.FF] > d[v])
   color(u.FF, u.SS, cnt++);
  dp[v] = min(dp[v], dp[u.FF]);
 }
}
 void DFS(int v, int p)
{
 mark[v] = 1;
 par[0][v] = p;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dep[u] = dep[v] + 1;
  DFS(u, v);
 }
}
 int get_parent(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 int lca(int v, int u)
{
 if (dep[v] > dep[u])
  swap(v, u);
 u = get_parent(u, dep[u] - dep[v]);
 if (v == u)
  return v;
 for (int i=LG-1; i>=0; i++)
  if (par[i][v] != par[u][i])
  {
   v = par[i][v];
   u = par[i][u];
  }
 return par[0][v];
}
 void final_dfs(int v, int p)
{
 mark[v] = 1;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  final_dfs(u, v);
  if (down[u] > 0 && up[u] > 0)
   flag = false;
  down[v] += down[u];
  up[v] += up[u];
 }
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> q;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  g[v].push_back(mp(u, i));
  g[u].push_back(mp(v, i));
 }
  memset(col, -1, sizeof col);
 memset(comp, -1, sizeof comp);
  int c = 0;
 for (int i=0; i<n; i++)
  if (!mark[i])
  {
   dfs(i, -1, c++);
   color(i, -1, cnt++);
  }
  for (int v=0; v<n; v++)
  for (auto u : g[v])
   if (col[v] != col[u.FF])
    adj[col[v]].push_back(col[u.FF]);
  for (int i=0; i<cnt; i++)
 {
  sort(adj[i].begin(), adj[i].end());
  adj[i].resize(unique(adj[i].begin(), adj[i].end()) - adj[i].begin());
 } 
  memset(mark, 0, sizeof mark);
  for (int i=0; i<cnt; i++)
  if (!mark[i])
   DFS(i, -1);
   for (int i=1; i<LG; i++)
  for (int j=0; j<n; j++)
   par[i][j] = par[i-1][par[i-1][j]];
  while (q--)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  if (comp[v] != comp[u])
  {
   cout << "No\n";
   return 0;
  }
  v = col[v];
  u = col[u];
  if (v == u)
   continue;  
  int p = lca(u, v);
  up[u]++;
  up[p]--;
  down[v]++;
  down[p]--;
 }
  flag = true;
 memset(mark, 0, sizeof mark);
 for (int i=0; i<cnt; i++)
  if (!mark[i])
   final_dfs(i, -1);
 if (!flag)
 {
  cout << "No\n";
  return 0;
 }
 cout << "Yes\n";
 return 0;
}