#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 20;
 vector<int> st[N]; 
vector<int> add[N], rmv[N], adj[N];
int d[N], par[N][LG];
bool selected[N], done[N];
 inline int get_par(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 inline int lca(int v, int u)
{
 if (d[u] > d[v])
  swap(v, u);
 v = get_par(v, d[v] - d[u]);
 if (v == u)
  return v;
 for (int i=LG-1; i>=0; i--)
  if (par[v][i] != par[u][i])
   v = par[v][i],
   u = par[u][i];
 return par[v][0];
}
  void dfs0(int v, int p)
{
 for (auto u : adj[v])
  if (u != p)
  {
   d[u] = d[v] + 1;
   par[u][0] = v;
   for (int i=1; i<LG; i++)
    par[u][i] = par[par[u][i-1]][i-1];
   dfs0(u, v);
  }
}
 inline void merge(vector<int> &a, vector<int> &b)
{
 if (a.size() < b.size())
  a.swap(b);
 for (auto x : b)
  a.push_back(x);
 b.clear();
}
 void dfs(int v, int p)
{
 for (auto u : adj[v])
  if (u != p)
  {
   dfs(u, v);
   merge(st[v], st[u]);
  }
 for (auto x : add[v])
  if (!done[x])
   st[v].push_back(x);
 for (auto x : rmv[v])
  if (!done[x])
   selected[v] = true;
 if (selected[v])
 {
  for (auto x : st[v])
   done[x] = true;
  st[v].clear();
 }
}
  int main()
{
 int n;
 scanf("%d", &n);
 for (int i=1; i<n; i++)
 {
  int u, v;
  scanf("%d %d", &v, &u);
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 dfs0(0, -1);
 int m;
 scanf("%d", &m);
 while (m--)
 {
  int u, v;
  scanf("%d %d", &v, &u);
  u--, v--;
  add[v].push_back(m);
  add[u].push_back(m);
  rmv[lca(v, u)].push_back(m);
 }
 dfs(0, -1);
 int cnt = 0;
 for (int i=0; i<n; i++)
  if (selected[i])
   cnt++;
 printf("%d\n", cnt);
 for (int i=0; i<n; i++)
  if (selected[i])
   printf("%d ", i+1);
 printf("\n");
  return 0;
}