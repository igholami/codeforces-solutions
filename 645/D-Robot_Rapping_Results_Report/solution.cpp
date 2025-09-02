#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> adj[N], ts;
bool mark[N];
int dp[N];
int u[N], v[N];
int n, m;
 void dfs(int v)
{
 mark[v] = true;
 for (auto u : adj[v])
  if (!mark[u])
   dfs(u);
 ts.push_back(v);
}
 bool isaac(int x)
{
 for (int i=0; i<n; i++)
  adj[i].clear();
 ts.clear();
 memset(mark, 0, sizeof mark);
 for (int i=0; i<x; i++)
  adj[u[i]].push_back(v[i]);
 for (int i=0; i<n; i++)
  if (!mark[i])
   dfs(i);
 for (int i=0; i<n; i++)
 {
  dp[ts[i]] = 1;
  for (auto u : adj[ts[i]])
   dp[ts[i]] = max(dp[ts[i]], dp[u] + 1);
 }
 if (dp[ts[n-1]] == n)
  return true;
 else
  return false;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  cin >> u[i] >> v[i];
  u[i]--, v[i]--;
 }
  int l = 0, r = m+1;
  while (r - l > 1)
 {
  int mid = (r + l) / 2;
  if (isaac(mid))
    r = mid;
  else
   l = mid;
 }
 if (l == m)
  cout << "-1\n";
 else
  cout << r << "\n";
 return 0;
}