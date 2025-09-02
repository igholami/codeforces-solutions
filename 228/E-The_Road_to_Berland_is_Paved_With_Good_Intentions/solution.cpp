#include <bits/stdc++.h>
 using namespace std;
 const int N = 2 * 100 + 7;
 vector<int> adj[N], ts, ans;
bool mark[N];
int col[N];
 void dfs(int v)
{
 mark[v] = 1;
 for (int i=0; i<adj[v].size(); i++)
  if (!mark[adj[v][i]])
   dfs(adj[v][i]);
 ts.push_back(v);
}
 void sfd(int v, int c)
{
 mark[v] = 1;
 col[v] = c;
 for (int i=0; i<adj[v].size(); i++)
  if (!mark[adj[v][i]])
   sfd(adj[v][i], c);
}
 int main()
{
 int n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  int u, v;
  bool t;
  cin >> u >> v >> t;
  u--, v--;
  u *= 2;
  v *= 2;
  if (!t)
   v ^= 1;
  adj[v].push_back(u);
  adj[u].push_back(v);
  adj[v^1].push_back(u^1);
  adj[u^1].push_back(v^1);
 }
  for (int i=0; i<2*n; i++)
  if (!mark[i])
   dfs(i);
  memset(mark, 0, sizeof mark);
  int cnt = 0;
 for (int i=2*n-1; i>=0; i--)
  if (!mark[ts[i]])
   sfd(ts[i], cnt++);
  for (int i=0; i<2*n; i+=2)
  if (col[i] == col[i^1])
  {
   cout << "Impossible\n";
   return 0;
  }
  else if (col[i] > col[i^1])
   ans.push_back(i/2);
  cout << ans.size() << "\n";
 for (int i=0; i<ans.size(); i++)
  cout << ans[i]+1 << " ";
 cout << "\n";
 return 0;
}