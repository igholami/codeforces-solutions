#include <bits/stdc++.h>
using namespace std;
const int N = 16;
const int INF = 1e9 + 7;
 int dis[N][N], deg[N];
int dp[1 << N];
 int main()
{
 ios::sync_with_stdio(false);
 int n, m, sum = 0;
 cin >> n >> m;
  for (int i=0; i<n; i++)
  for (int j=i+1; j<n; j++)
   dis[i][j] = dis[j][i] = INF;
  for (int i=0; i<m; i++)
 {
  int v, u, w;
  cin >> v >> u >> w;
  u--, v--;
  dis[v][u] = dis[u][v] = min(dis[u][v], w);
  deg[v]++;
  deg[u]++;
  sum += w;
 }
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   for (int k=0; k<n; k++)
    dis[j][k] = min(dis[j][k], dis[j][i] + dis[i][k]);
  int mask = 0;
 for (int i=0; i<n; i++)
 {
  if (deg[i] && dis[0][i] == INF)
  {
   cout << "-1\n";
   return 0;
  }
  if (deg[i] & 1)
   mask += 1 << i;
 }
  for (int i=0; i<1 << n; i++)
  if (__builtin_popcount(i) >= 2)
  {
   dp[i] = INF;
   int lb = 0;
   while (!((i >> lb) & 1))
    lb++;
   for (int j=lb+1; j<n; j++)
    if ((i >> j) & 1)
    {
     int nmask = i - (1 << lb) - (1 << j);
     dp[i] = min(dp[i], dp[nmask] + dis[lb][j]);
    }
  }
 cout << sum + dp[mask] << "\n";
}