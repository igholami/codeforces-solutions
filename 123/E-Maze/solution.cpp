#include <bits/stdc++.h>
using namespace std;
typedef double ld;
const int N = 1e5 + 7;
 ld dp[N], up[N], id[N], od[N];
ld x[N], y[N];
vector<int> adj[N];
 void dfs_down(int v, int p)
{
 ld isum = 0, osum = 0;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs_down(u, v);
  id[v] += id[u];
  od[v] += od[u];
  dp[v] += dp[u];
  dp[v] += x[v] * od[u];
 }
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dp[v] += (id[v] - id[u]) * od[u];
 }
 id[v] += x[v];
 od[v] += y[v];
}
 void dfs_up(int v, int p)
{
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  up[u] += up[v];
  up[u] += (1 - id[v]) * (od[v] - od[u] - y[v]);
  up[u] += (1 - od[v]) * (id[v] - id[u]);
  up[u] += dp[v] - (od[v] - od[u] - y[v]) * id[u] - (id[v] - id[u]) * od[u] - dp[u];
  dfs_up(u, v);
 }
}
 int main()
{
 int n;
 scanf("%d", &n);
 for (int i=1; i<n; i++)
 {
  int u, v;
  scanf("%d %d", &u, &v);
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 ld xsum = 0, ysum = 0;
 for (int i=0; i<n; i++)
 {
  int X, Y;
  scanf("%d %d", &X, &Y);
  x[i] = X;
  y[i] = Y;
  xsum += x[i];
  ysum += y[i];
 }
 for (int i=0; i<n; i++)
 {
  x[i] /= xsum;
  y[i] /= ysum;
 }
 dfs_down(0, -1);
 dfs_up(0, -1);
  /*for (int i=0; i<n; i++)
  cout << i << " : " << dp[i] << " " << up[i] << " , " << id[i] << " " << od[i] << "\n";*/
 ld ex = 0;
 for (int i=1; i<n; i++)
 {
  ex += id[i] * (1 - od[i]);
  ex += od[i] * (1 - id[i]);
  ex += dp[i] + up[i];
 }
 cout << setprecision(15) << fixed;
 cout << ex << "\n";
 return 0;
}