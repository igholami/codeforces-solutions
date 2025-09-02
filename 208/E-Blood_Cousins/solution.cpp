#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 vector<int> adj[N], path;
int st[N], ft[N], tim = 0;
int d[N], par[N];
int p[N], ans[N];
vector<int> all[N], query[N];
 void dfs(int v)
{
 st[v] = tim++;
 all[d[v]].push_back(st[v]);
 for (auto u : adj[v])
 {
  d[u] = d[v] + 1;
  dfs(u);
 }
 ft[v] = tim;
}
 void DFS(int v)
{
 path.push_back(v);
 for (auto u : adj[v])
  DFS(u);
 for (auto ind : query[v])
 {
  if (p[ind] >= path.size())
   continue;
  int u = path[path.size() - 1 - p[ind]];
  ans[ind] = (lower_bound(all[d[v]].begin(), all[d[v]].end(), ft[u]) - all[d[v]].begin()) - 
   (lower_bound(all[d[v]].begin(), all[d[v]].end(), st[u]) - all[d[v]].begin()) - 1;
 }
 path.pop_back();
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> par[i];
  par[i]--;
  if (par[i] != -1)
   adj[par[i]].push_back(i);
 }
 for (int i=0; i<n; i++)
  if (par[i] == -1)
   dfs(i);
 int q;
 cin >> q;
 for (int i=0; i<q; i++)
 {
  int v;
  cin >> v >> p[i];
  v--;
  query[v].push_back(i);
 }
 for (int i=0; i<n; i++)
  if (par[i] == -1)
   DFS(i);
 for (int i=0; i<q; i++)
  cout << ans[i] << " ";
 cout << "\n";
  return 0;
}