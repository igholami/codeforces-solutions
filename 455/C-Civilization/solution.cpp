#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 7;
vector<int> adj[N];
int sz[N], par[N];
int d[N];
bool mark[N];
 void dfs(int v, int p)
{
 mark[v] = 1;
 for (int u : adj[v])
  if (u != p)
  {
   d[u] = d[v] + 1;
   dfs(u, v);
  }
}
 int root(int v)
{
 return par[v] == -1 ? v : par[v] = root(par[v]);
}
 void merge(int v, int u)
{
 v = root(v);
 u = root(u);
 if (v == u)
  return;
 par[v] = u;
 sz[u] = max((sz[v] + 1) / 2 + (sz[u] + 1) / 2 + 1, max(sz[v], sz[u]));
}
 int main()
{
 memset(par, -1, sizeof par);
  int n, m, q;
 scanf("%d %d %d", &n, &m, &q);
  for (int i=0; i<m; i++)
 {
  int u, v;
  scanf("%d %d", &u, &v);
  v--, u--;
  adj[v].push_back(u);
  adj[u].push_back(v);
  merge(v, u);
 }
  memset(sz, -1, sizeof sz);
 for (int i=0; i<n; i++)
  if (!mark[i])
  {
   d[i] = 0;
   dfs(i, -1);
  }
  for (int i=0; i<n; i++)
 {
  int v = root(i);
  if (sz[v] == -1 || d[sz[v]] < d[i])
   sz[v] = i;
 }
  memset(mark, 0, sizeof mark);
  for (int i=0; i<n; i++)
 {
  int v = root(i);
  if (!mark[sz[v]])
  {
   d[sz[v]] = 0;
   dfs(sz[v], -1);
  }
 }
  memset(sz, 0, sizeof sz);
  for (int i=0; i<n; i++)
 {
  int v = root(i);
  if (sz[v] < d[i])
   sz[v] = d[i];
 }
  while (q--)
 {
  int t;
  scanf("%d", &t);
  if (t == 1)
  {
   int v;
   scanf("%d", &v);
   v--;
   printf("%d\n", sz[root(v)]);
  }
  else
  {
   int v, u;
   scanf("%d %d", &v, &u);
   v--, u--;
   merge(v, u);
  }
 }
}