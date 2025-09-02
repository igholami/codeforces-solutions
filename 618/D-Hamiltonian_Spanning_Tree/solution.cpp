#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 #define X first
#define Y second
#define mp make_pair
 const int N = 2e5 + 7;
const int MOD = 1e9 + 7;
const int INF = 2e9 + 7;
 vector<int> adj[N];
bool bad[N], mark[N], match[N];
int dp[N][2];
int pos;
 void dfs(int v, int p)
{
 int sum = 0;
 for (auto u : adj[v])
  if (u != p)
  {
   dfs(u, v);
   sum += dp[u][0];
  }
 dp[v][1] = sum;
 int preone = 0, pre = 0;
 for (auto u : adj[v])
  if (u != p)
  {
   sum -= dp[u][0];
   dp[v][1] = max(dp[v][1], pre + sum + dp[u][1] + 1);
   dp[v][0] = max(dp[v][0], preone + sum + dp[u][1] + 1);
   preone = max(preone + dp[u][0], pre + dp[u][1] + 1);
   pre += dp[u][0];
  }
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 int n, x, y;
 cin >> n >> x >> y;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 if (n == 2)
 {
  cout << x << "\n";
  return 0;
 }
 if (x >= y)
 {
  ll ans = 1LL * (n-1) * y;
  for (int i=0; i<n; i++)
   if (adj[i].size() == n-1)
    ans += x - y;
  cout << ans << "\n";
 }
 else
 {
  dfs(0, -1);
  int ans = max(dp[0][1], dp[0][0]);
  cout << 1LL * ans * (x-y) + 1LL * (n-1) * y << "\n";
 }
 return 0;
}