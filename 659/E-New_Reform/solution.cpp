#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int par[N];
int sze[N], sz[N];
 int root(int v)
{
 return par[v] == v ? v : par[v] = root(par[v]);
}
 void merge(int v, int u)
{
 u = root(u);
 v = root(v);
 sze[u]++;
 if (v == u)
  return;
 par[v] = u;
 sz[u] += sz[v];
 sze[u] += sze[v];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
  par[i] = i, sz[i] = 1;
  for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  merge(u, v);
 }
  int ans = 0;
 for (int i=0; i<n; i++)
  if (par[i] == i && sze[i] == sz[i]-1)
   ans++;
 cout << ans << "\n";
 return 0;
}