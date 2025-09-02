#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 vector<int> adj[N][2];
vector<int> g[N], ver;
int com[N];
int col[N];
int sz[N];
bool mark[N];
int cc[N];
int n, m, cnt1, cnt2;
bool flag = false;
 void dfs(int v, int e, int c)
{
 com[v] = c;
 sz[c]++;
 for (auto u : adj[v][e])
  if (com[u] == -1)
   dfs(u, e, c);
 for (auto u : adj[v][1-e])
  if (com[u] != -1)
  {
   if (com[u] == com[v])
    flag = false;
   g[com[v]].push_back(com[u]);
   g[com[u]].push_back(com[v]);
  }
}
 void DFS(int v, int c)
{
 ver.push_back(v);
 col[v] = c;
 if (c == 0)
  cnt1 += sz[v];
 else
  cnt2 += sz[v];
  for (auto u : g[v])
  if (col[u] == -1)
   DFS(u, 1-c);
  else if (col[u] == col[v])
   flag = false;
}
  int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  char c;
  cin >> u >> v >> c;
  u--, v--;
  int x = 0;
  if (c == 'B')
   x = 1;
  adj[v][x].push_back(u);
  adj[u][x].push_back(v);
 }
  int ans = -1;
  for (int c=0; c<2; c++)
 {
  memset(com, -1, sizeof com);
  memset(col, -1, sizeof col);
  memset(sz, 0, sizeof sz); 
  for (int i=0; i<n; i++)
   g[i].clear();
  flag = true;
   int cnt = 0;
    for (int i=0; i<n; i++)
   if (com[i] == -1)
    dfs(i, c, cnt++);
   for (int i=0; i<cnt; i++)
   if (col[i] == -1)
   {
    ver.clear();
    cnt1 = cnt2 = 0;
    DFS(i, 0);
    if (cnt1 < cnt2)
     for (auto v : ver)
      col[v] = 1-col[v];
   }
  if (flag)
  {
   int p = 0;
   for (int i=0; i<n; i++)
    if (col[com[i]] == 1)
     p++;
   if (ans == -1 || p < ans)
   {
    ans = p;
    for (int i=0; i<n; i++)
     cc[i] = col[com[i]];
   }
  }
 }
  cout << ans << "\n";
 if (ans == -1)
  return 0;
 for (int i=0; i<n; i++)
  if (cc[i])
   cout << i+1 << " ";
 cout << "\n";
  return 0;
}