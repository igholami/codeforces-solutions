#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e5 + 7;
 vector<int> adj[N];
bool bad[N];
set<pair<ld, int> > st;
int removed[N];
ld ans = 0;
int pos = -1;
ld a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n, m, k;
 cin >> n >> m >> k;
  for (int i=0; i<k; i++)
 {
  int u;
  cin >> u;
  bad[--u] = 1;
 }
  for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  adj[--u].push_back(--v);
  adj[v].push_back(u);
 }
  for (int i=0; i<n; i++)
  if (!bad[i])
  {
   for (int j=0; j<adj[i].size(); j++)
   {
    if (!bad[adj[i][j]])
     a[i]++;
    b[i]++;
   }
   st.insert(make_pair(a[i]/b[i], i));
  }
  int cnt = 0;
  while (!st.empty())
 {
  if (st.begin()->first >= ans)
  {
   ans = st.begin()->first;
   pos = cnt;
  }
   int v = st.begin()->second;
   cnt++;
  removed[v] = cnt;
  st.erase(st.begin());
   for (int i=0; i<adj[v].size(); i++)
  {
   int u = adj[v][i];
   if (!bad[u] && removed[u] == 0)
   {
    st.erase(make_pair(a[u]/b[u], u));
    a[u]--;
    st.insert(make_pair(a[u]/b[u], u));
   }
  }
 }
  cout << n - k - pos << "\n";
  for (int i=0; i<n; i++)
  if (removed[i] > pos && !bad[i])
   cout << i+1 << " ";
 cout << "\n";
 return 0; 
}