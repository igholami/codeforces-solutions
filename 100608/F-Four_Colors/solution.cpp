#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e3 + 7;
 vector<int> adj[N];
int col[N];
 int main()
{
 ios::sync_with_stdio(false);
  //freopen("elegant.in", "r", stdin);
 //freopen("elegant.out", "w", stdout);
  int n; cin >> n;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  memset(col, -1, sizeof col);
 int v, c;
 do{
  int u = -1, cnt = -1;
  for (int i=0; i<n; i++)
   if (col[i] == -1 && (int)adj[i].size() >= 4)
   {
    set<int> st;
    for (auto u : adj[i])
     if (col[u] != -1)
      st.insert(col[u]);
    if ((int)st.size() > cnt)
     cnt = st.size(), u = i;
   }
  if (u == -1)
   for (int i=0; i<n; i++)
    if (col[i] == -1)
     u = i;
  set<int> st;
  for (int i=0; i<4; i++)
   st.insert(i+1);
  for (auto x : adj[u])
   st.erase(col[x]);
  cout << u+1 << " " << *st.begin() << endl;
  col[u] = *st.begin(); 
  cin >> v >> c;
  v--;
  if (v != -1)
   col[v] = c;
 }while (v != -1 && c != -1);
  return 0;
}