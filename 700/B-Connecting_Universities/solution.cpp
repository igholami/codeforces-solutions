#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int LG = 20;
 vector<int> adj[N];
int x[N];
int cnt[N];
bool bad[N];
ll ans = 0;
int n, k;
 void DFS(int v, int p)
{
 cnt[v] = bad[v];
 for (auto u : adj[v])
  if (u != p)
  {
   DFS(u, v);
   ans += min(cnt[u], 2*k - cnt[u]);
   cnt[v] += cnt[u];
  }
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k;
 for (int i=0; i<2*k; i++)
 {
  cin >> x[i];
  x[i]--;
  bad[x[i]] = 1;
 }
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 DFS(0, -1);
 cout << ans << "\n";
 return 0;
}