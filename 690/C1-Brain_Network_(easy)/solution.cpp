#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int cnt = 0;
vector<int> adj[N];
bool mark[N];
 void dfs(int v)
{
 mark[v] = 1;
 cnt++;
 for (auto u : adj[v])
  if (!mark[u])
   dfs(u);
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
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
 dfs(0);
 if (cnt == n && m == n-1)
  cout << "yes\n";
 else
  cout << "no\n";
 return 0;
}