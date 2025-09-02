#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> adj[N];
int col[N];
bool flag = true;
 void dfs(int v, int c)
{
 col[v] = c + 1;
 for (auto u : adj[v])
  if (!col[u])
   dfs(u, c ^ 1);
  else if (col[u] == col[v])
   flag = false;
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
  if (!col[i])
   dfs(i, 0);
 if (!flag)
 {
  cout << "-1\n";
  return 0;
 }
 int cnt = 0;
 for (int i=0; i<n; i++)
  if (col[i] == 1)
   cnt++;
 cout << cnt << "\n";
 for (int i=0; i<n; i++)
  if (col[i] == 1)
   cout << i+1 << " ";
 cout << "\n";
 cout << n - cnt << "\n";
 for (int i=0; i<n; i++)
  if (col[i] == 2)
   cout << i+1 << " ";
 cout << "\n";
  return 0;
}