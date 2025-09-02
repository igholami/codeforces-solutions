#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
vector<int> adj[N];
int cnt[N], p[N];
bool bad[N];
 void dfs(int v, int p)
{
 ::p[v] = p;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs(u, v);
  cnt[v] += cnt[u];
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<k; i++)
 {
  int x;
  cin >> x;
  x--;
  cnt[x] ++;
  bad[x] = true;
 }
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  dfs(0, -1);
  vector<int> ans;
 for (int i=0; i<n; i++)
 {
  bool ok = !bad[i];
  for (auto u : adj[i])
   if (u != p[i] && cnt[u] == 0)
    ok = false;
  if (i != 0 && k - cnt[i] == 0)
   ok = false;
  if (ok)
   ans.push_back(i);
 }
 cout << ans.size() << "\n";
 for (auto x : ans)
  cout << x + 1 << " ";
 cout << "\n";
  return 0;
}