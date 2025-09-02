#include <iostream>
#include <queue>
#include <vector>
 using namespace std;
 const int N = 3e3 + 10;
const int INF = 1e9;
 int dis[N][N];
bool mark[N];
queue<int> q;
int n;
vector<int> adj[N];
 void bfs(int v)
{
 for (int i=0; i<n; i++)
 {
  dis[v][i] = INF;
  mark[i] = 0;
 }
  q.push(v);
 dis[v][v] = 0;
 mark[v] = 1;
  while (!q.empty())
 {
  int u = q.front();
  q.pop();
  for (int i=0; i<adj[u].size(); i++)
  {
   int w = adj[u][i];
   if (!mark[w])
   {
    dis[v][w] = dis[v][u] + 1;
    q.push(w);
    mark[w] = 1;
   }
  }
 }
}
 int main()
{
 ios :: sync_with_stdio(false);
  int m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  adj[--u].push_back(--v);
  adj[v].push_back(u);
 }
  for (int i=0; i<n; i++)
  bfs(i);
  /*for (int i=0; i<n; i++)
 {
  for (int j=0; j<n; j++)
   cout << dis[i][j] << " ";
  cout << "\n";
 }*/
   int s1, t1, l1, s2, t2, l2;
 cin >> s1 >> t1 >> l1 >> s2 >> t2 >> l2;
 s1--, t1--, s2--, t2--;
  if (dis[s1][t1] > l1 || dis[s2][t2] > l2)
 {
  cout << -1 << "\n";
  return 0;
 }
  int ans = m - dis[s1][t1] - dis[s2][t2];
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
  {
   if (dis[s1][i] + dis[i][j] +  dis[j][t1] <= l1 && dis[s2][i] + dis[i][j] +  dis[j][t2] <= l2)
    ans = max(ans, m - dis[s1][i] - dis[j][t1] - dis[s2][i] - dis[j][t2] - dis[i][j]);
   if (dis[s1][i] + dis[i][j] +  dis[j][t1] <= l1 && dis[s2][j] + dis[j][i] +  dis[i][t2] <= l2)
    ans = max(ans, m - dis[s1][i] - dis[j][t1] - dis[s2][j] - dis[i][t2] - dis[i][j]);
  }
  cout << ans << "\n";
}