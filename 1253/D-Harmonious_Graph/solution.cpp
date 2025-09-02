#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
 int par[N];
vector<int> adj[N];
 int root(int v)
{
 return par[v] == -1 ? v : par[v] = root(par[v]);
}
 bool merge(int v, int u)
{
 v = root(v);
 u = root(u);
 if (v == u)
  return false;
 par[v] = u;
 return true;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 memset(par, -1, sizeof par);
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  merge(u, v);
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  int mx = 0;
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  for (auto u : adj[i])
   mx = max(mx, u);
  if (mx <= i)
   continue;
  int v = i;
  int u = i + 1;
  ans += merge(u, v);
 }
 cout << ans << "\n";
  return 0;
}