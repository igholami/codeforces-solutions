#include <bits/stdc++.h>
using namespace std;
const int N = 400 + 7;
const int INF = 1e5 + 7;
 int dis[N][N];
 int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   if (i != j)
    dis[i][j] = INF;
  for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  dis[u][v] = dis[v][u] = 1;
 }
  if (dis[0][n-1] == 1)
 {
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    if (i != j)
    {
     if (dis[i][j] == 1)
      dis[i][j] = INF;
     else
      dis[i][j] = 1;
    }
 }
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   for (int k=0; k<n; k++)
    dis[j][k] = min(dis[j][k], dis[j][i] + dis[i][k]);
 if (dis[0][n-1] == INF)
  cout << "-1\n";
 else
  cout << dis[0][n-1] << "\n";
 return 0;
}