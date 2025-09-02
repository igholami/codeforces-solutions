#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
 vector<int> adj[N];
int sz[N];
bool mark[N];
char ans[N];
 void dfs(int v, int p)
{
 sz[v] = 1;
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (u == p || mark[u])
   continue;
  dfs(u, v);
  sz[v] += sz[u];
 }
}
 void solve(int v, char c)
{
 dfs(v, -1); 
 int root = v, p = -1;
 bool found = 1;
 while (found)
 {
  found = 0;
  for (int i=0; i<adj[v].size(); i++)
  {
   int u = adj[v][i];
   if (!mark[u] && u != p && sz[u] >= sz[root] / 2)
   {
    p = v;
    v = u;
    found = 1;
    break;
   }
  }  
 }
  mark[v] = 1;
 ans[v] = c;
  for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (!mark[u])
   solve(u, c+1);
 }
}
 int main()
{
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
  solve(0, 'A');
  for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
}