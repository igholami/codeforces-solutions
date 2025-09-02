// JFWU
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const ll INF = 1e18 + 7;
vector<pair<int, ll> > in[N], out[N], g[N];
ll diss[N],  dist[N];
int s, t;
int n, m;
int u[N], v[N], w[N];
set<pair<ll, int> > st;
bool mark[N];
int type[N];
int up[N], d[N];
 void dijkstra(int s, ll* dis, vector<pair<int, ll> > *adj)
{
 for (int i=0; i<n; i++)
  dis[i] = INF;
 dis[s] = 0;
 st.insert({0, s});
 while (!st.empty())
 {
  int v = st.begin()->second;
  st.erase(st.begin());
  for (auto u : adj[v])
   if (dis[v] + u.second < dis[u.first])
   {
    st.erase({dis[u.first], u.first});
    dis[u.first] = dis[v] + u.second;
    st.insert({dis[u.first], u.first});
   }
 }
}
 void dfs(int v, int ind)
{
 up[v] = d[v];
 mark[v] = 1;
 for (auto u : g[v])
  if (!mark[u.first])
  {
   d[u.first] = d[v] + 1;
   dfs(u.first, u.second);
   if (up[u.first] > d[v])
    type[u.second] = -1;
   up[v] = min(up[v], up[u.first]);
  }
  else if (ind != u.second)
   up[v] = min(up[v], d[u.first]);
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> s >> t;
 s--, t--;
 for (int i=0; i<m; i++)
 {
  cin >> u[i] >> v[i] >> w[i];
  u[i]--, v[i]--;
  in[v[i]].push_back({u[i], w[i]});
  out[u[i]].push_back({v[i], w[i]}); 
 }
 dijkstra(s, diss, out);
 dijkstra(t, dist, in);
 for (int i=0; i<m; i++)
  if (diss[u[i]] + dist[v[i]] + w[i] == diss[t])
  {
   g[u[i]].push_back({v[i], i});
   g[v[i]].push_back({u[i], i});
  }
 dfs(s, -1);
 for (int i=0; i<m; i++)
  if (type[i] != -1)
  {
   if (w[i] > diss[u[i]] + dist[v[i]] + w[i] - diss[t] + 1)
    cout << "CAN " << diss[u[i]] + dist[v[i]] + w[i] - diss[t] + 1 << "\n";
   else
    cout << "NO\n";
  }
  else
   cout << "YES\n";
 return 0;
}