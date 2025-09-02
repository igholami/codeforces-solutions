#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
 using namespace std;
 typedef long long ll;
 const ll N = 1e5 + 100;
const ll INF = 1e17;
 ll dis[N];
vector<pair<ll, ll> > adj[N];
set<pair<ll, ll> > s;
ll v[N], u[N], c[N];
  void dijkstra(ll x, ll n)
{
    for (int i=0; i<n; i++)
        dis[i] = INF;
     dis[x] = 0;
    s.insert(make_pair(dis[x], x));
     while (!s.empty())
    {
        ll v = s.begin()->second;
        s.erase(s.begin());
        for (int i=0; i<adj[v].size(); i++)
        {
            ll w = adj[v][i].second, u = adj[v][i].first;
            if (dis[v] + w < dis[u])
            {
                s.erase(make_pair(dis[u], u));
                dis[u] = dis[v] + w;
                s.insert(make_pair(dis[u], u));
            }
        }
    }
}
 int main()
{
    int n, m, s;
    cin >> n >> m >> s;
    s--;
     for (int i=0; i<m; i++)
    {
        ll a, b, w;
        cin >> a >> b >> w;
        a--, b--;
        adj[a].push_back(make_pair(b, w));
        adj[b].push_back(make_pair(a, w));
        v[i] = a;
        u[i] = b;
        c[i] = w;
    }
     dijkstra(s, n);
     ll l;
     cin >> l;
     ll ans = 0;
     for (int i=0; i<n; i++)
        if (dis[i] == l)
            ans++;
     //cout << dis[0] << " " << dis[2] << " ";
     for (int i=0; i<m; i++)
    {
        if (dis[v[i]] < l && dis[u[i]] < l && dis[v[i]] + c[i] + dis[u[i]] == 2*l)
            ans ++;
        else
        {
            if (dis[v[i]] + c[i] > l && dis[v[i]] < l && dis[v[i]] + c[i] - l + dis[u[i]] >= l)
                ans ++;
            if (dis[u[i]] + c[i] > l && dis[u[i]] < l && dis[u[i]] + c[i] - l + dis[v[i]] >= l)
                ans ++;
        }
    }
     cout << ans;
}