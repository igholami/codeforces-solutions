#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 vector<int> adj[N];
bool x[N], mark[N], col[N];
vector<int> ans;
 bool dfs_check(int v)
{
 mark[v] = 1;
 bool bad = x[v];
 for (auto u : adj[v])
  if (!mark[u])
   bad |= dfs_check(u);
 return bad;
}
 void dfs(int v, int p)
{
 mark[v] = 1;
  col[v] ^= 1;
 ans.push_back(v);
  for (auto u : adj[v])
 {
  if (mark[u])
   continue;
  dfs(u, v);
  col[v] ^= 1;
  ans.push_back(v);
 }
  if (col[v] != x[v])
 {
  if (p == -1)
  {
   ans.pop_back();
   col[v] ^= 1;
  }
  else
  {
   ans.push_back(p);
   ans.push_back(v);
   col[v] ^= 1;
   col[p] ^= 1;
  }
 } 
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 for (int i=0; i<n; i++)
  cin >> x[i];
 int cnt = 0;
 for (int i=0; i<n; i++)
  if (!mark[i])
   cnt += dfs_check(i);
 if (cnt > 1)
 {
  cout << "-1\n";
  return 0;
 }
 memset(mark, 0, sizeof mark);
 for (int i=0; i<n; i++)
  if (x[i])
  {
   dfs(i, -1);
   break;
  }
 cout << ans.size() << "\n";
 for (auto v : ans)
  cout << v+1 << " ";
 cout << "\n";
 return 0;
}