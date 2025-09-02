#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;;
 bool dp[N], drp[N], up[N], urp[N];
int par[N];
vector<int> adj[N];
 void dfs_down(int v, int p)
{
 par[v] = p;
 int cnt = 0;
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (u == p)
   continue;
  dfs_down(u, v);
  if (drp[u])
   cnt++;
 }
  int d = adj[v].size() - 1;
  if (d <= 2 && cnt == d)
  dp[v] = 1;
 if (d <= 1 && cnt == d)
  drp[v] = 1;
}
 void dfs_up(int v, int p)
{
 int cnt = 0;
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (u == p)
   continue;
  if (drp[u])
   cnt++;
 }
  int d = adj[v].size() - 1;
 if (p != -1 && urp[v])
  cnt++;
  for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (u == p)
   continue;
  int tmp = cnt;
  if (drp[u])
   tmp--;
  if (d <= 2 && tmp == d)
   up[u] = 1;
  if (d <= 1 && tmp == d)
   urp[u] = 1;
  dfs_up(u, v);
 }
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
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
  dfs_down(0, -1);
  urp[0] = 0;
 up[0] = 0;
  dfs_up(0, -1);
  for (int v=0; v<n; v++)
 {
  int cnt = 0;
  for (int i=0; i<adj[v].size(); i++)
  {
   int u = adj[v][i];
   if (u == par[v])
   {
    if (!up[v])
     cnt++;
    continue;
   }
   if (!dp[u])
    cnt++;
  }
  if (cnt > 2)
  {
   cout << "No\n";
   return 0;
  }
 }
  cout << "Yes\n";
 return 0;
}