#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int n, m;
vector<int> adj[N], ord, res;
bool mark[N];
int pos[N];
int nw[] = {1, 3, 0, 2}; 
map<pair<int, int>, bool> mp;
 void dfs(int v)
{
 mark[v] = true;
 for (auto u : adj[v])
  if (!mark[u])
   dfs(u);
 ord.push_back(v);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  if (u > v)
   swap(u, v);
  mp[{u, v}] = true;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 for (int i=0; i<n; i++)
  if (!mark[i])
   dfs(i);
 memset(pos, -1, sizeof pos);
 for (int i=0; i<n; i++)
 {
  int x = i / 4 * 4;
  pos[x + nw[i % 4]] = ord[i];
 }
 for (int i=0; i<n+4; i++)
  if (pos[i] != -1)
   res.push_back(pos[i]);
 for (int i=0; i<m; i++)
 {
  int x = res[i];
  int y = res[(i+1) % n];
  if (x > y)
   swap(x, y);
  if (mp.count({x, y}))
  {
   cout << "-1\n";
   return 0;
  }
 }
 for (int i=0; i<m; i++)
  cout << res[i] + 1 << " " << res[(i+1) % n] + 1 << "\n";
 return 0; 
}