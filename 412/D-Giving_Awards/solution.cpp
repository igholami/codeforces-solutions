#include <bits/stdc++.h>
using namespace std;
const int N = 3e4 + 7;
vector<int> adj[N], ts;
bool mark[N];
void dfs(int v)
{
 mark[v] = 1;
 for (int i=0; i<adj[v].size(); i++)
  if (!mark[adj[v][i]])
   dfs(adj[v][i]);
 ts.push_back(v);
}
int main()
{
 int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[u].push_back(v);
 }
 for (int i=0; i<n; i++)
  if (!mark[i])
   dfs(i);
 for (int i=0; i<n; i++)
  cout << ts[i] + 1 << " ";
 cout << "\n";
 return 0;
}