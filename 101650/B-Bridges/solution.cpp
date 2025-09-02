#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> adj[N];
int u[N], v[N], w[N];
int par[N];
int dp[N];
 void dfs(int v, int p)
{
 dp[v] = 1;
 for (auto i : adj[v])
 {
  int u = ::v[i] ^ ::u[i] ^ v;
  if (u == p)
   continue;
  par[u] = i;
  dfs(u, v);
  dp[v] += dp[u];
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, k, a, b;
 cin >> n >> k >> a >> b;
 for (int i=1; i<n; i++)
 {
  cin >> u[i] >> v[i] >> w[i];
  u[i]--, v[i]--;
  adj[v[i]].push_back(i);
  adj[u[i]].push_back(i);
 }
 dfs(0, -1);
 vector<pair<ll, int>> all;
 for (int i=1; i<n; i++)
  all.push_back({1LL * dp[i] * (n - dp[i]) * w[par[i]], par[i]});
 sort(all.begin(), all.end());
 if (a < b)
  reverse(all.begin(), all.end());
 for (int i=0; i<k; i++)
  cout << all[i].second << " ";
 cout << "\n";
 return 0;
}