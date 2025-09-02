#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SQ = 200;
const int LG = 19;
 bool mark[N];
int col[N];
int par[N][LG], h[N], d[N];
vector<pair<int, int > > adj[N];
int u[SQ], l[SQ], cc[SQ];
 void dfs(int v, int p)
{
 for (auto u : adj[v])
  if (u.first != p)
  {
   d[u.first] = d[v] + 1;
   h[u.first] = h[v] + u.second;
   par[u.first][0] = v;
   for (int i=1; i<LG; i++)
    par[u.first][i] = par[par[u.first][i-1]][i-1];
   dfs(u.first, v);
  }
}
 void DFS(int v,  int c, int d, int lim)
{
 mark[v] = true;
 col[v] = c;
 for (auto u : adj[v])
  if (!mark[u.first] && d + u.second <= lim)
   DFS(u.first, c, d + u.second, lim);
}
 int get_par(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 int lca(int v, int u)
{
 if (d[u] > d[v])
  swap(u, v);
 v = get_par(v, d[v] - d[u]);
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
  int u, v, w;
  cin >> u >> v >> w;
  u--, v--;
  adj[v].push_back({u, w});
  adj[u].push_back({v, w});
 }
 dfs(0, -1);
 int q, t = 0;
 cin >> q;
 while (q--)
 {
  int c, v;
  cin >> c >> v;
  v--;
  if (c == 1)
  {
   int lim, c;
   cin >> lim >> c;
   u[t] = v, l[t] = lim, cc[t] = c, t++;
  }
  else
  {
   int res = col[v];
   for (int i=0; i<t; i++)
    if (h[v] + h[u[i]] - 2 * h[lca(v, u[i])] <= l[i])
     res = cc[i];
   cout << res << "\n";
  }
  if (t == SQ)
  {
   memset(mark, 0, sizeof mark);
   for (int i=t-1; i>=0; i--)
    if (!mark[u[i]])
     DFS(u[i], cc[i], 0, l[i]);
   for (int i=0; i<n; i++)
    col[i] = max(col[i], 0);
   t = 0;
  }
 }
 return 0;
}