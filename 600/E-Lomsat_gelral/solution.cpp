#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 set<pair<int, int> > st[N];
map<int, ll> mp[N];
vector<int> adj[N];
int c[N], used = 0;
ll ans[N];
int ind[N];
 void merge(int &i, int &j)
{
 if (st[i].size() < st[j].size())
  swap(i, j);
 while (st[j].size())
 {
  auto jt = st[j].begin();
  auto it = st[i].lower_bound(make_pair(jt->first, 0));
  int val = jt->second;
  if (it != st[i].end() && it->first == jt->first)
  {
   val += it->second;
   mp[i][it->second] -= it->first;
   st[i].erase(it);
  }
  st[i].insert(make_pair(jt->first, val));
  mp[i][val] += jt->first;
  st[j].erase(jt);
 }
 mp[j].clear();
}
 void dfs(int v, int p)
{
 ind[v] = used++;
 st[ind[v]].insert(make_pair(c[v], 1));
 mp[ind[v]][1] += c[v];
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs(u, v);
  merge(ind[v], ind[u]);
 }
 ans[v] = mp[ind[v]].rbegin()->second;
}
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> c[i];
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 dfs(0, -1);
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
}