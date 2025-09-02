#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 vector<int> adj[N];
bool init[N], goal[N];
vector<int> ans;
 void dfs(int v, int p, bool x, bool y)
{
 if ((init[v] ^ x) != goal[v])
 {
  ans.push_back(v);
  x ^= 1;
 }
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs(u, v, y, x);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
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
 for (int i=0; i<n; i++)
  cin >> init[i];
 for (int i=0; i<n; i++)
  cin >> goal[i];
 dfs(0, -1, 0, 0);
 cout << ans.size() << "\n";
 for (auto x : ans)
  cout << x + 1 << "\n";
  return 0;
}