#include <bits/stdc++.h>
using namespace std;
 const int N = 2e5 + 7;
const int LG = 20;
 int par[N][LG];
int st[N], ft[N], d[N], tim = 0;
int p[N];
int ind;
int cnt;
int cut;
bool able, bad[N];
vector<int> adj[N];
 void dfs(int v, int p)
{
 st[v] = tim++;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  d[u] = d[v] + 1;
  par[u][0] = v;
  for (int i=1; i<LG; i++)
   par[u][i] = par[par[u][i-1]][i-1];
  dfs(u, v);
 }
 ft[v] = tim;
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
 if (d[v] < d[u])
  swap(v, u);
 v = get_parent(v, d[v] - d[u]);
 if (v == u)
  return v;
 for (int i=LG-1; i>=0; i--)
  if (par[v][i] != par[u][i])
   v = par[v][i], u = par[u][i];
 return par[v][0];
}
 void DFS(int v)
{
 int o = 0;
 for(; ind < cnt && st[p[ind]] > st[v] && ft[p[ind]] <= ft[v];)
 {
  int u = p[ind++];
  DFS(u);
  if (bad[u])
   o++;
 }
 if (bad[v])
  cut += o;
 else if (o > 1)
  cut++;
 else if (o == 1)
  bad[v] = 1;
}
  inline bool cmp(int a, int b)
{
 return st[a] < st[b];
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
 dfs(0, -1);
 int q;
 cin >> q;
 while (q--)
 {
  int k;
  cin >> k;
  for (int i=0; i<k; i++)
  {
   cin >> p[i];
   p[i]--;
   bad[p[i]] = true;
  }
  sort(p, p+k, cmp);
  cnt = k;
  for (int i=0; i<k; i++)
   p[cnt++] = lca(p[i], p[i+1]);
  sort(p, p+cnt, cmp);
  cnt = unique(p, p+cnt) - p;  
  cut = 0;
  ind = 1;
  able = true;
  for (int i=0; i<cnt; i++)
   if (par[p[i]][0] != p[i] && bad[p[i]] && bad[par[p[i]][0]])
    able = false;
  DFS(p[0]);
  if (!able)
   cout << "-1\n";
  else
   cout << cut << "\n";
  for (int i=0; i<cnt; i++)
   bad[p[i]] = false;
 }
}