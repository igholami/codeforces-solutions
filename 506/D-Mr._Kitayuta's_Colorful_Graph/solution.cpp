#include <bits/stdc++.h>
 using namespace std;
 struct Edge
{
 int u, v;
 void fetch(int u, int v)
 {
  this->u = u;
  this->v = v;
 }
};
 const int N = 1e5;
const int SQRT = 325;
 int par[SQRT][N];
Edge ed[N];
bool mark[N];
map<pair<int, int>, int> mp;
int n, m, x[N], y[N];
vector<int> bycol[N];
vector<int> adj[N];
vector<int> comp, ver;
  int root(int v, int x)
{
 return (par[x][v] == v) ? v : par[x][v] = root(par[x][v], x);
}
 void merge(int v, int u, int x)
{
 v = root(v, x);
 u = root(u, x);
 if (v == u)
  return;
 par[x][v] = u;
}
 void dfs(int v)
{
 mark[v] = 1;
 comp.push_back(v);
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (mark[u])
   continue;
  dfs(u);
 }
}
 int main()
{
// ios::sync_with_stdio(false), cin.tie(0);
  cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  int u, v, c;
  cin >> u >> v >> c;
  u--, v--, c--;
  ed[i].fetch(u, v);
  bycol[c].push_back(i);
 }
  int q;
 cin >> q;
 for (int i=0; i<q; i++)
 {
  cin >> x[i] >> y[i];
  x[i]--, y[i]--;
  mp[make_pair(x[i], y[i])] = 0;
 }
  int last = SQRT - 5;
 int big = 0;
 for (int i=0; i<m; i++)
 {
  if (bycol[i].empty())
   continue;
  if (bycol[i].size() <= SQRT)
  {
   for (int j=0; j<bycol[i].size(); j++)
   {
    int v = ed[bycol[i][j]].u;
    int u = ed[bycol[i][j]].v;
    ver.push_back(v);
    ver.push_back(u);
   }
   sort(ver.begin(), ver.end());
   ver.resize(unique(ver.begin(), ver.end()) - ver.begin());
   for (int j=0; j<ver.size(); j++)
    par[last][j] = j;
   for (int j=0; j<bycol[i].size(); j++)
   {
    int v = ed[bycol[i][j]].u;
    int u = ed[bycol[i][j]].v;
    v = lower_bound(ver.begin(), ver.end(), v) - ver.begin();
    u = lower_bound(ver.begin(), ver.end(), u) - ver.begin();
    merge(u, v, last);
   }
   for (int j=0; j<ver.size(); j++)
    for (int k=0; k<ver.size(); k++)
     if (root(j, last) == root(k, last) && mp.count(make_pair(ver[j], ver[k])))
      mp[make_pair(ver[j], ver[k])]++;
   ver.clear();
  }
  else
  {
   for (int j=0; j<n; j++)
    par[big][j] = j;
   for (int j=0; j<bycol[i].size(); j++)
   {
    int ind = bycol[i][j];
    merge(ed[ind].u, ed[ind].v, big);
   }
   big++;
  }
 }
  for (int i=0; i<q; i++)
 {
  int u = x[i];
  int v = y[i];
  int ans = mp[make_pair(u, v)];
  for (int i=0; i<big; i++)
   if (root(u, i) == root(v, i))
    ans++;
  cout << ans << "\n";
 }
 return 0;
}