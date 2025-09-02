#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 3e5 + 7;
const ll INF = 1e17;
 #define f first
#define s second
#define mp make_pair
 set<pair<ll, int> > st;
vector<pair<int, ll> > adj[N];
ll dis[N], edge[N];
ll weight[N];
bool mark[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n, m;
     cin >> n >> m;
      for (int i=1; i<=m; i++)
     {
          int u, v, w;
          cin >> u >> v >> w;
          weight[i] = w;
          u--, v--;
          adj[v].push_back(mp(u, i));
          adj[u].push_back(mp(v, i));
     }
      int v;
     cin >> v;
     v--;
      for (int i=0; i<n; i++)
          dis[i] = INF;
      dis[v] = 0;
     edge[v] = 0;
     st.insert(mp(0, v));
      while (!st.empty())
     {
          int u = st.begin()->s;
          st.erase(st.begin());
          int e = edge[u];
          mark[e] = 1;
           for (int i=0; i<adj[u].size(); i++)
          {
               int w = adj[u][i].first;
               int p = adj[u][i].second;
               if (dis[u] + weight[p] < dis[w] || (dis[u] + weight[p] == dis[w] && weight[p] < weight[edge[w]]))
               {
                    st.erase(mp(dis[w], w));
                    edge[w] = p;
                    dis[w] = dis[u] + weight[p];
                    st.insert(mp(dis[w], w));
               }
          }
     }
      ll cnt = 0;
     for (int i=1; i<=m; i++)
          if (mark[i])
               cnt += weight[i];
     cout << cnt << "\n";
      for (int i=1; i<=m; i++)
          if (mark[i])
               cout << i << " ";
     cout << "\n";
      return 0;
}