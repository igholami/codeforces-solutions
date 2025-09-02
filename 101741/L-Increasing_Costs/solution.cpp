#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int LG = 20;
 vector<int> adj[N], topol;
int from[N], to[N], cost[N];
ll dis[N];
set<pair<ll, int>> st;
bool good[N], mark[N];
int par[N][LG], d[N], cnt[N];
int ind[N], ans[N];
 void dijkstra(int source)
{
 memset(dis, 63, sizeof dis);
 dis[source] = 0;
 st.insert({0, source});
 while (!st.empty())
 {
  int v = st.begin()->second;
  st.erase(st.begin());
  for (auto p : adj[v])
  {
   int u = from[p] ^ to[p] ^ v;
   if (dis[u] > dis[v] + cost[p])
   {
    st.erase({dis[u], u});
    dis[u] = dis[v] + cost[p];
    st.insert({dis[u], u});
   }
  }
 }
}
 void relax(int v, int p)
{
 d[v] = d[p] + 1;
 par[v][0] = p;
 for (int i=1; i<LG; i++)
  par[v][i] = par[par[v][i-1]][i-1];
}
 void dfs(int v)
{
 mark[v] = true;
 for (auto p : adj[v])
 {
  int u = from[p] ^ to[p] ^ v;
  if (!good[p] || dis[u] < dis[v])
   continue;
  if (!mark[u])
   dfs(u);
 }
 topol.push_back(v);
}
 inline int get_par(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 inline int lca(int v, int u)
{
 if (d[u] > d[v])
  swap(v, u);
 v = get_par(v, d[v] - d[u]);
 if (v == u)
  return v;
 for (int i=LG-1; i>=0; i--)
  if (par[v][i] != par[u][i])
   v = par[v][i],
   u = par[u][i];
   return par[v][0];
}
 int main()
{
 int n, m;
 scanf("%d %d", &n, &m);
 for (int i=0; i<m; i++)
 {
  scanf("%d %d %d", from + i, to + i, cost + i);
  from[i]--;
  to[i]--;
  adj[from[i]].push_back(i);
  adj[to[i]].push_back(i);
 }
  dijkstra(0);
 for (int i=0; i<m; i++)
 {
  if (dis[from[i]] > dis[to[i]])
   swap(from[i], to[i]);
  if (dis[to[i]] == dis[from[i]] + cost[i])
   good[i] = true;
 }
 dfs(0);
 reverse(topol.begin(), topol.end());
  memset(ind, -1, sizeof ind);
 for (int i=1; i<n; i++)
 {
  int v = topol[i];
  //cout << v << " :\n";
  int par = v;
  for (auto p : adj[v])
  {
   int u = from[p] ^ to[p] ^ v;
   if (!good[p] || dis[u] > dis[v])
    continue;
   if (ind[v] == -1)
    ind[v] = p;
   else
    ind[v] = -2;
   par = (par == v ? u : lca(u, par));
   //cout << u << " ";
  }
  //cout << "\n";
  //cout << v << " " << par << " *\n";
  relax(v, par);
 }
 for (int i=n-1; i>0; i--)
 {
  int v = topol[i];
  cnt[v]++;
  cnt[par[v][0]] += cnt[v];
  if (ind[v] >= 0)
   ans[ind[v]] = cnt[v];
 }
 for (int i=0; i<m; i++)
  printf("%d\n", ans[i]);
  return 0;
}