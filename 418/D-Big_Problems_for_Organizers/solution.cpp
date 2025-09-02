#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
const int LG = 19;
 vector<int> adj[N];
int par[N][LG], d[N];
int mx[SS], ad[SS];
int st[N], ft[N], tim;
vector<pair<int, pair<int, int> > > q[N];
int ans[N];
int n;
 void dfs(int v, int p)
{
 st[v] = tim++;
 for (auto u : adj[v])
  if (u != p)
  {
   d[u] = d[v] + 1;
   par[u][0] = v;
   for (int i=1; i<LG; i++)
    par[u][i] = par[par[u][i-1]][i-1];
   dfs(u, v);
  }
 ft[v] = tim;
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
 void add(int l, int r, int val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  ad[v] += val;
  return;
 }
 int mid = (s + e) / 2;
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
 mx[v] = max(mx[2 * v] + ad[2 * v], mx[2 * v + 1] + ad[2 * v + 1]);
}
 int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return mx[v] + ad[v];
 int mid = (s + e) / 2;
 int res = 0;
 res = max(res, get(l, r, s, mid, 2 * v));
 res = max(res, get(l, r, mid, e, 2 * v + 1));
 res += ad[v];
 return res;
}
 void DFS(int v, int p)
{
 for (auto x : q[v])
  ans[x.first] = max(ans[x.first], get(x.second.first, x.second.second));
 for (auto u : adj[v])
  if (u != p)
  {
   add(st[u], ft[u], -1);
   add(0, st[u], 1);
   add(ft[u], n, 1);
   DFS(u, v);
   add(st[u], ft[u], 1);
   add(0, st[u], -1);
   add(ft[u], n, -1);
  }
}
 int main()
{
 ios::sync_with_stdio(false);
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
 for (int i=0; i<n; i++)
  add(st[i], st[i]+1, d[i]);
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  if (d[u] > d[v])
   swap(u, v);
  int dis = d[u] + d[v] - 2 * d[lca(u, v)];
  int w = get_par(v, (dis+1) / 2 - 1);
  q[v].push_back({i, {st[w], ft[w]}});
  q[u].push_back({i, {0, st[w]}});
  q[u].push_back({i, {ft[w], n}});
 }
 DFS(0, -1);
 for (int i=0; i<m; i++)
  cout << ans[i] << "\n";
 return 0;
}