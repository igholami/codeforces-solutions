#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
const int SQRT = 350 + 7;
const int M = 20;
 vector<int> adj[N], red, all;
queue<int> q;
int par[N][M], d[N], dis[N];
bool mark[N];
int n, m;
 void dfs(int v, int p)
{
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (p != u)
  {
   par[u][0] = v;
   d[u] = d[v] + 1;
   dfs(u, v);
  }
 }
}
 int get_par(int v, int a)
{
 for (int i=0; i<M; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 int lca(int u, int v)
{
 if (d[u] > d[v])
  swap(u, v);
  v = get_par(v, d[v] - d[u]);
  if (v == u)
  return v;
  for (int i=M-1; i>=0; i--)
  if (par[v][i] != par[u][i])
  {
   v = par[v][i];
   u = par[u][i];
  }
 return par[v][0];
}
 void bfs()
{
 while (!red.empty())
 {
  all.push_back(red.back());
  red.pop_back();
 }
  memset(mark, 0, sizeof mark);
  for (int i=0; i<all.size(); i++)
 {
  q.push(all[i]);
  mark[all[i]] = 1;
  dis[all[i]] = 0;
 }
  while (!q.empty())
 {  
  int v = q.front();
  q.pop();
   for (int i=0; i<adj[v].size(); i++)
  {
   int u = adj[v][i];
   if (mark[u])
    continue;
   mark[u] = 1;
   dis[u] = dis[v] + 1;
   q.push(u);
  }
 }
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> n >> m;
  for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  memset(par, -1, sizeof par);
  dfs(0, -1);
  for (int i=1; i<M; i++)
  for (int j=0; j<n; j++)
   par[j][i] = par[par[j][i-1]][i-1];
  red.push_back(0);
 bfs();
  while (m--)
 {
  if (red.size() > SQRT)
   bfs();
   int t, v;
  cin >> t >> v;
  v--;
  if (t == 1)
   red.push_back(v);
  else
  {
   int ans = dis[v];
   for (int i=0; i<red.size(); i++)
   {
    int u = red[i];
    int w = lca(v, u);
    ans = min(ans, d[u] + d[v] - 2 * d[w]);
   }
   cout << ans << "\n";
  }
 }
 }