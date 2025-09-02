#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> adj[N];
bool mark[N];
vector<pair<int, int> > all;
int cnt[N];
int dp[N];
 int dfs(int v)
{
 int res = 1;
 mark[v] = 1;
 for (auto u : adj[v])
  if (!mark[u])
   res += dfs(u);
 return res;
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
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 for (int i=0; i<n; i++)
  if (!mark[i])
   cnt[dfs(i)]++;
 for (int i=1; i<N; i++)
 {
  int tmp = cnt[i], k = 1;
  while (tmp)
  {
   int x = (tmp - 1) / 2;
   for (int j=0; j<tmp - 2 * x; j++)
    all.push_back({i*k, k});
   tmp = x;
   k *= 2;
  }
 }
 memset(dp, 63, sizeof dp);
 dp[0] = 0;
 for (auto x : all)
  for (int k=N-1; k>=x.first; k--)
   dp[k] = min(dp[k], dp[k-x.first] + x.second);
 int ans = n;
 for (int i=1; i<N; i++)
 {
  bool ok = true;
  {
   int tmp = i;
   while (tmp)
   {
    if (tmp % 10 != 4 && tmp % 10 != 7)
     ok = false;
    tmp /= 10;
   }
  }
  if (ok)
   ans = min(ans, dp[i] - 1);
 }
 cout << (ans == n ? -1 : ans) << "\n";
 return 0;
}