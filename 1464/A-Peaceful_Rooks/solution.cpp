#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 vector<int> adj[N];
bool mark[N];
int cnt[N], deg[N];
 void dfs(int v, int c) {
 mark[v] = 1;
 cnt[c] ++;
 deg[c] += adj[v].size();
 for (auto u : adj[v])
  if (!mark[u])
   dfs(u, c);
}
 int main() {
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 for (int i=0; i<t; i++) {
  int n, m;
  cin >> n >> m;
    for (int i=0; i<n; i++)
  {
   adj[i].clear();
   mark[i] = false;
   cnt[i] = 0;
   deg[i] = 0;
  }
   for (int i=0; i<m; i++) {
   int v, u;
   cin >> u >> v;
   u--, v--;
   adj[v].push_back(u);
   adj[u].push_back(v);
  }
   int c = 0;
  for (int i=0; i<n; i++)
   if (!mark[i])
    dfs(i, c++);
   int ans = 0;
  for (int i=0; i<c; i++) {
   if (cnt[i] == 1)
    continue;
   ans += deg[i] / 2;
   if (cnt[i] * 2 == deg[i])
    ans ++;
  }
  cout << ans << "\n";
 }
    return 0;
}