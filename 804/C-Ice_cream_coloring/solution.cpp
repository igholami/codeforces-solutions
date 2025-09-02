#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e5 + 7;
 int n, m;
vector<int> vec[N];
vector<int> adj[N];
set<int> st;
int col[N];
 void dfs(int v, int p)
{
 for (auto c : vec[v])
  if (col[c] != -1)
   st.erase(col[c]);
 for (auto c : vec[v])
  if (col[c] == -1)
   col[c] = *st.begin(), st.erase(st.begin());
 for (auto c : vec[v])
  st.insert(col[c]);
 for (auto u : adj[v])
  if (u != p)
   dfs(u, v);
}
 int main()
{
 ios::sync_with_stdio(false);
  memset(col, -1, sizeof col);
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  for (int j=0; j<x; j++)
  {
   int y; cin >> y;
   vec[i].push_back(--y);
  }
 }
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 for (int i=0; i<m; i++)
  st.insert(i);
 dfs(0, -1);
 for (int i=0; i<m; i++)
  if (col[i] == -1)
   col[i] = 0;
 int mx = 0;
 for (int i=0; i<m; i++)
  mx = max(mx, col[i]+1);
 cout << mx << "\n";
 for (int i=0; i<m; i++)
  cout << col[i]+1 << " ";
 cout << "\n";
  return 0;
}