#include <bits/stdc++.h>
using namespace std;
 const int N = 1e5 + 7;
 int o = 0;
vector<int> out[N], in[N];
vector<int> adj[N];
int ord[N];
int u[N], v[N];
int col[N];
bool mark[N];
int n, m, k;
bool has_path[N];
bool has_direct[N];
int cnt[N];
 void clear() {
 memset(mark, 0, sizeof mark);
 memset(col, -1, sizeof col);
 o = 0;
}
 void dfs(int v) {
 mark[v] = true;
 for (auto u : out[v])
  if (!mark[u])
   dfs(u);
 ord[o++] = v;
}
 void sfd(int v, int c) {
 col[v] = c;
 for (auto u : in[v])
  if (col[u] == -1)
   sfd(u, c);
}
 int kosaraju() {
 clear();
 for (int i=0; i<n; i++)
  if (!mark[i])
   dfs(i);
 int c = 0;
 for (int i=n-1; i>=0; i--)
  if (col[ord[i]] == -1)
   sfd(ord[i], c++);
 return c;
}
 int main() {
 ios::sync_with_stdio(false);
 cin >> n >> m >> k;
 for (int i=0; i<m; i++)
 {
  cin >> u[i] >> v[i];
  if (v[i] != k && u[i] != k)
  {
   out[u[i]].push_back(v[i]);
   in[v[i]].push_back(u[i]); 
  }
 }
 int c = kosaraju();
 /*memcpy(col2, col, sizeof col);
 for (int i=0; i<m; i++)
 {
  if (v[i] == k || u[i] == k)
  {
   out[u[i]].push_back(v[i]);
   in[v[i]].push_back(u[i]); 
  }
 }
 kosaraju();*/
  for (int i=0; i<m; i++) {
  if (v[i] == k)
  {
   //cout << "an " << v[i] << " " << u[i] << "\n";
   has_direct[col[u[i]]] = true;
   cnt[col[u[i]]] += 1;
  }
 }
   for (int i=0; i<m; i++)
  if (v[i] != k && u[i] != k && col[v[i]] != col[u[i]]) {
   adj[col[u[i]]].push_back(col[v[i]]);
  }
  for (int i=c-1; i>=0; i--)
  for (auto u : adj[i])
   if (has_direct[u] || has_path[u])
    has_path[i] = true;
   /*for (int i=0; i<n; i++)
  cout << has_direct[col[i]] << " ";
 cout << "\n";
 for (int i=0; i<n; i++)
  cout << has_path[col[i]] << " ";
 cout << "\n";*/
  vector<int> ans;
 for (int i=0; i<m; i++) {
  if (v[i] == k)
  {
   if (!has_path[col[u[i]]] && cnt[col[u[i]]] == 1)
    ans.push_back(u[i]);
  }
 }
  sort(ans.begin(), ans.end());
 cout << ans.size() << "\n";
 for (auto x : ans)
  cout << x << "\n";
 }