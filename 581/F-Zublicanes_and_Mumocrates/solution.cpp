#include <bits/stdc++.h>
using namespace std;
const int N = 5000 + 7;
int dp[N][N], cnt[N], ndp[N];
vector<int> adj[N];
 void dfs(int v, int p)
{
 dp[v][0] = 0;
 bool leaf = true;
 for (int x=0; x<adj[v].size(); x++)
 {
  int u = adj[v][x];
  if (u == p)
   continue;
  dfs(u, v);
  for (int i=0; i<=cnt[v] + cnt[u]; i++)
   ndp[i] = 1e7 + 7;
  for (int i=0; i<=cnt[v]; i++)
  {
   for (int j=0; j<=cnt[u]; j++)
    ndp[i+j] = min(ndp[i+j], dp[v][i] + dp[u][j]);
   for (int j=0; j<=cnt[u]; j++)
    ndp[i+j] = min(ndp[i+j], dp[v][i] + dp[u][cnt[u] - j] + 1);
  }
  leaf = false;
  cnt[v] += cnt[u];
  for (int i=0; i<=cnt[v]; i++)
   dp[v][i] = ndp[i];
 }
 if (leaf)
  cnt[v] = 1;
}
 int main()
{
 int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
   dp[i][j] = 1e7 + 7;
  if (n == 2)
 {
  cout << "1\n";
  return 0;
 }
  int v = 0;
 for (int i=0; i<n; i++)
  if (adj[i].size() > 1)
   v = i;
  dfs(v, -1);
 // cout << v << " " << cnt[v] << " " <<  cnt[v] / 2 << "\n";
  cout << dp[v][cnt[v] / 2] << "\n";
 return 0;
}