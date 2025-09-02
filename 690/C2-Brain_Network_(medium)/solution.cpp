#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int cnt = 0;
vector<int> adj[N];
bool mark[N];
int dis[N];
 void dfs(int v)
{
 mark[v] = 1;
 cnt++;
 for (auto u : adj[v])
  if (!mark[u])
  {
   dis[u] = dis[v] + 1;
   dfs(u);
  }
}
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
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
 dfs(0);
 int v = 0;
 for (int i=0; i<n; i++)
  if (dis[i] > dis[v])
   v = i;
 dis[v] = 0;
 memset(mark, 0, sizeof mark);
 dfs(v);
 int mx = 0;
 for (int i=0; i<n; i++)
  if (dis[i] > mx)
   mx = dis[i];
 cout << mx << "\n";
 return 0;
}