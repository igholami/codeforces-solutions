#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 7;
int a[N], b[N];
bool mark[N];
vector<pair<int, int> > adj[N];
int n, m;
bool bit;
 void dfs(int v)
{
 while(!adj[v].empty())
 {
  auto u = adj[v].back();
  adj[v].pop_back(); 
  if (mark[u.second])
   continue;
  mark[u.second] = 1;
  dfs(u.first);
  a[u.second] = bit ? v : u.first;
  b[u.second] = bit ? u.first : v;
  bit ^= 1;
 }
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
  adj[v].push_back({u, i});
  adj[u].push_back({v, i});
 }
 int prv = -1;
 for (int i=0; i<n; i++)
  if (adj[i].size() & 1)
  {
   if (prv == -1)
    prv = i;
   else
   {
    adj[prv].push_back({i, m});
    adj[i].push_back({prv, m});
    m++;
    prv = -1;
   }
  }
 if (m & 1)
 {
  adj[0].push_back({0, m});
  adj[0].push_back({0, m});
  m++;
 }
 for (int i=0; i<n; i++)
  if (!adj[i].empty())
   dfs(i);
 cout << m << "\n";
 for (int i=0; i<m; i++)
  cout << a[i]+1 << " " << b[i]+1 << "\n";
 return 0;
}