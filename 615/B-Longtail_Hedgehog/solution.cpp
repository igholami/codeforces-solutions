#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 vector<int> adj[N];
ll lp[N];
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
 {
  lp[i] = 1;
  for (auto j : adj[i])
   if (j < i)
    lp[i] = max(lp[i], lp[j] + 1);
 }
  ll ans = 0;
 for (int i=0; i<n; i++)
  ans = max(ans, lp[i] * (ll)adj[i].size());
 cout << ans << "\n";
 return 0;
}