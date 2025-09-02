#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
vector<pair<int, int>> adj[N];
vector<int> til;
int ans = 0;
int d[N];
bool mark[N];
 void dfs(int v)
{
 mark[v] = 1;
 for (auto u : adj[v])
  if (!mark[u.first])
  {
   d[u.first] = d[v] + 1;
   til.push_back(til.back() + u.second);
   dfs(u.first);
   til.pop_back();
  }
  else if (d[u.first] <= d[v])
   ans = __gcd(ans, abs(til[d[u.first]] - (til.back() + u.second)));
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
  adj[v].push_back({u, -1});
  adj[u].push_back({v, 1});
 }
 til.push_back(0);
 for (int i=0; i<n; i++)
  if (!mark[i])
   dfs(i);
 if (ans == 0)
  cout << n << "\n";
 else
  cout << ans << "\n";
 return 0;
}