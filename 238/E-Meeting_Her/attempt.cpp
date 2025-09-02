#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100 + 7;
const int INF = 1e9 + 7;
 int n, m, a, b;
int dis[2][N];
bool adj[N][N], g[N][N], r[N][N];
int q[N];
 void bfs(int s, int* dis, bool g[N][N])
{
 for (int i=0; i<n; i++)
  dis[i] = INF;
 dis[s] = 0;
 int h = 0, t = 0;
 q[t++] = s;
 while (h < t)
 {
  int v = q[h++];
  for (int u=0; u<n; u++)
   if (g[v][u] && dis[u] > dis[v] + 1)
   {
    dis[u] = dis[v] + 1;
    q[t++] = u;
   }
 }
} 
 bool cmp(int u, int v)
{
 return dis[0][u] < dis[0][v];
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> a >> b;
 a--, b--;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  r[v][u] = g[u][v] = 1;
 }
 int k;
 cin >> k;
 while (k--)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  bfs(u, dis[0], g);
  bfs(v, dis[1], r);
  if (dis[0][v] >= INF)
   continue;
  vector<int> tmp, ok;
  for (int i=0; i<n; i++)
   if (dis[0][v] == dis[0][i] + dis[1][i])
    tmp.push_back(i);
  sort(tmp.begin(), tmp.end(), cmp);
  for (int i=0; i<(int)tmp.size(); i++)
  {
   bool flag = true;
   if (i > 0 && dis[0][tmp[i]] == dis[0][tmp[i-1]])
    flag = false;
   if (i+1 < (int)tmp.size() && dis[0][tmp[i]] == dis[0][tmp[i+1]])
    flag = false;
   if (flag)
    ok.push_back(tmp[i]);
  }
  for (int i=0; i<(int)ok.size(); i++)
   for (int j=0; j<i; j++)
    adj[ok[j]][ok[i]] = 1;
 }
 bfs(a, dis[0], adj);
 if (dis[0][b] < INF)
  cout << dis[0][b] << "\n";
 else
  cout << "-1\n";
 return 0;
}