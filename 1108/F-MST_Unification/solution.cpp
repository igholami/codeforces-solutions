#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
int v[N], u[N], w[N];
int par[N], ind[N];;
bool mark[N];
 int root(int v)
{
 return par[v] == -1 ? v : par[v] = root(par[v]);
}
 bool same(int v, int u)
{
 return root(v) == root(u);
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
 bool cmp(int v, int u)
{
 return w[v] < w[u];
}
 int main()
{
 ios::sync_with_stdio(false);
 memset(par, -1, sizeof par);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  cin >> v[i] >> u[i] >> w[i];
  v[i]--;
  u[i]--;
 }
  for (int i=0; i<m; i++)
  ind[i] = i;
 sort(ind, ind + m, cmp);
  for (int i=0; i<m; i++)
 {
  for (int j=i; j<m && w[ind[j]] == w[ind[i]]; j++)
   if (!same(v[ind[j]], u[ind[j]]))
    mark[j] = true;
  for (int j=i; j<m && w[ind[j]] == w[ind[i]]; j++)
   if (merge(v[ind[j]], u[ind[j]]))
    mark[j] = false;
  while (i + 1 < m && w[ind[i]] == w[ind[i+1]])
   i++;
 }
 int ans = 0;
 for (int i=0; i<m; i++)
  ans += mark[i];
 cout << ans << "\n";
  return 0;
}