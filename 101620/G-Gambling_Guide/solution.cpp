#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
 const int N = 3e5 + 7;
const ld INF = 1e18;
 vector<int> adj[N];
bool mark[N];
set<pair<ld, int> > st;
ld dis[N];
ld e[N];
int added[N];
  int main()
{
 ios::sync_with_stdio(false);
   int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 for (int i=0; i<n; i++)
  dis[i] = INF;
 dis[n-1] = 0;
 st.insert({0, n-1});
 while (!st.empty())
 {
  int v = st.begin()->second;
  mark[v] = true;
  st.erase(st.begin());
  for (auto u : adj[v])
   if (!mark[u])
   {
    ld newdis = dis[u];
    if (!added[u])
    {
     newdis = dis[v] + (int)adj[u].size();
     e[u] = dis[v] + (int)adj[u].size();
     added[u] = 1;
    }
    else if (e[u] >= added[u] * dis[v])
    {
     newdis = (e[u] + dis[v]) / (++added[u]);
     e[u] = e[u] + dis[v];
    }
    st.erase({dis[u], u});
    dis[u] = newdis;
    st.insert({dis[u], u});
   }
 }
 cout << setprecision(10) << fixed;
 cout << dis[0] << "\n";
 return 0;
}