#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 23;
 int a[N], b[N];
vector<int> adj[N];
int cnt[N][LG][2];
ll sum = 0;
 void dfs(int v, int p)
{
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  a[u] = a[u] ^ a[v];
  dfs(u, v);
 }
}
 void DFS(int v, int p)
{
 for (int i=0; i<LG; i++)
  cnt[v][i][(a[v] >> i) & 1] = 1;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  DFS(u, v);
  for (int i=0; i<LG; i++)
  {
   if ((b[v] >> i) & 1)
    sum += (1LL * cnt[v][i][0] * cnt[u][i][0] + 1LL * cnt[v][i][1] * cnt[u][i][1]) * (1LL << i);
   else
    sum += (1LL * cnt[v][i][0] * cnt[u][i][1] + 1LL * cnt[v][i][1] * cnt[u][i][0]) * (1LL << i);
   cnt[v][i][0] += cnt[u][i][0];
   cnt[v][i][1] += cnt[u][i][1];
  }
 }
}
int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  b[i] = a[i];
  sum += b[i];
 }
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 dfs(0, 0);
 DFS(0, 0);
 cout << sum << "\n";
 return 0;
}