#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e2 + 7;
const int V = N * N * 2;
 int dis[N][N][2];
int par[N][N][2];
vector<int> adj[N];
 int a[V], b[V], c[V];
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
 memset(par, -1, sizeof par);
 memset(dis, 63, sizeof dis);
 dis[0][n-1][0] = 0;
 int h = 0, t = 0;
 a[t] = 0, b[t] = n-1, c[t] = 0, t++;
 while (h < t)
 {
  int x = a[h];
  int y = b[h];
  int tr = c[h];
  h++;
  if (tr)
  {
   for (auto u : adj[y])
    if (u != x && dis[x][u][tr ^ 1] > dis[x][y][tr] + 1)
    {
     dis[x][u][tr ^ 1] = dis[x][y][tr] + 1;
     par[x][u][tr ^ 1] = y;
     a[t] = x, b[t] = u, c[t] = tr ^ 1;
     t++;
    }
  }
  else
  {
   for (auto u : adj[x])
    if (dis[u][y][tr ^ 1] > dis[x][y][tr] + 1)
    {
     dis[u][y][tr ^ 1] = dis[x][y][tr] + 1;
     par[u][y][tr ^ 1] = x;
     a[t] = u, b[t] = y, c[t] = tr ^ 1;
     t++;
    }
  }
 }
 if (dis[n-1][0][0] < 1e9)
 {
  cout << dis[n-1][0][0] / 2<< "\n";
  vector<int> ans1, ans2;
  int x = n-1, y = 0, tr = 0;
  while (x != -1 && y != -1)
  {
   if (tr)
    ans1.push_back(x), x = par[x][y][tr];
   else
    ans2.push_back(y), y = par[x][y][tr];
   tr ^= 1;
  }
  ans1.push_back(x);
  reverse(ans1.begin(), ans1.end());
  reverse(ans2.begin(), ans2.end());
  for (auto x : ans1)
   cout << x+1 << " ";
  cout << "\n";
  for (auto x : ans2)
   cout << x+1 << " ";
  cout << "\n";
  return 0;
 }
 cout << "-1\n";
 return 0;
}