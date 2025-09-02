#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
bool bad[N];
vector<int> adj[N];
int n, m, ans = 0;
void dfs(int v, int p, int c)
{
 if (!bad[v])
  c = 0;
 else
  c++;
 if (c > m)
  return;
 bool flag = 1;
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (u == p)
   continue;
  dfs(u, v, c);
  flag = 0;
 }
 if (flag)
  ans++;
}
int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> bad[i];
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
 dfs(0, -1, 0);
 cout << ans << "\n";
 return 0;
}