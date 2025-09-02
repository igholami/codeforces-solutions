#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 vector<int> adj[N];
int col[N];
int cnt[N];
int n, m, k;
vector<int> all;
bool mark[N];
 void dfs(int v)
{
 mark[v] = true;
 cnt[col[v]]++;
 all.push_back(v);
 for (auto u : adj[v])
  if (!mark[u])
   dfs(u);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> k;
 for (int i=0; i<n; i++)
 {
  cin >> col[i];
  col[i]--;
 }
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 int ans = 0;
 for (int i=0; i<n; i++)
  if (!mark[i])
  {
   dfs(i);
   int mx = 0;
   for (auto v : all)
    mx = max(mx, cnt[col[v]]), cnt[col[v]] = 0;
   ans += all.size() - mx;
   all.clear();
  }
 cout << ans << "\n";
 return 0;
}