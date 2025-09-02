#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 7;
 pair<int, int> base = make_pair(1999, 2015);
pair<int, int> mod = make_pair(1e9 + 7, 1e9 + 9);
 int ind[N];
vector<int> adj[N];
set<pair<int, int> > st[N];
int val[N];
pair<int, int> po[N];
string c;
int used = 0;
 void merge(int &v, int &u)
{
 if (st[v].size() < st[u].size())
  swap(v, u);
 while (st[u].size())
 {
  st[v].insert(*st[u].begin());
  st[u].erase(st[u].begin());
 }
}
 void dfs(int v, int p, int d, pair<int, int> hash)
{
 hash = make_pair((hash.first  + 1LL * po[d].first  * c[v] % mod.first ) % mod.first, 
               (hash.second + 1LL * po[d].second * c[v] % mod.second) % mod.second);
 ind[v] = used++;
 st[ind[v]].insert(hash);
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs(u, v, d+1, hash);
  merge(ind[v], ind[u]);
 }
 val[v] += st[ind[v]].size();
}
 main()
{
 po[0] = make_pair(1, 1);
 for (int i=1; i<N; i++)
  po[i] = make_pair(1LL * po[i-1].first  * base.first  % mod.first, 
              1LL * po[i-1].second * base.second % mod.second);
 int n;
 scanf("%d", &n);
 for (int i=0; i<n; i++)
  scanf("%d", &val[i]);
 cin >> c;
 for (int i=1; i<n; i++)
 {
  int u, v;
  scanf("%d %d", &v, &u);
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 dfs(0, -1, 0, make_pair(0, 0));
 int mx = 0;
 for (int i=0; i<n; i++)
  mx = max(mx, val[i]);
 printf("%d\n", mx);
 int cnt = 0;
 for (int i=0; i<n; i++)
  if (val[i] == mx)
   cnt++;
 printf("%d\n", cnt);
 return 0;
}