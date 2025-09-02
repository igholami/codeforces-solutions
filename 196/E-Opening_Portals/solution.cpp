// JFWU
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const ll INF = 1e18 + 7;
vector<pair<int, ll> > adj[N];
ll a[N], b[N], c[N];
pair<ll, pair<int, int> > x[N];
set<pair<ll, int> > st;
int p[N];
ll dis[N];
int root[N];
int par[N];
 int find(int v)
{
 return (par[v] == -1) ? v : par[v] = find(par[v]);
}
 bool merge(int v, int u)
{
 v = find(v);
 u = find(u);
 if (v == u)
  return false;
 par[v] = u;
 return true;
}
 int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  ll u, v, w;
  cin >> u >> v >> w;
  u--, v--;
  a[i] = u, b[i] = v, c[i] = w;
  adj[v].push_back({u, w});
  adj[u].push_back({v, w});
 }
 for (int i=0; i<n; i++)
  dis[i] = INF;
  int k;
 cin >> k;
 for (int i=0; i<k; i++)
 {
  cin >> p[i];
  p[i]--;
  root[p[i]] = i;
  dis[p[i]] = 0;
  st.insert({dis[p[i]], p[i]});
 }
 while(!st.empty())
 {
  int v = st.begin()->second;
  st.erase(st.begin());
  for (auto u : adj[v])
   if (dis[v] + u.second < dis[u.first])
   {
    st.erase({dis[u.first], u.first});
    dis[u.first] = dis[v] + u.second;
    root[u.first] = root[v];
    st.insert({dis[u.first], u.first});
   }
 }
 int cnt = 0;
 for (int i=0; i<m; i++)
  if (root[a[i]] != root[b[i]])
   x[cnt++] = {dis[a[i]] + dis[b[i]] + c[i], {root[a[i]], root[b[i]]}};
 sort(x, x+cnt);
 memset(par, -1, sizeof par);
 ll ans = 0;
 for (int i=0; i<cnt; i++)
  if (merge(x[i].second.first, x[i].second.second))
   ans += x[i].first;
 cout << ans + dis[0] << "\n";
 return 0;
}