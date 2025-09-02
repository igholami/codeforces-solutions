#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
const ll INF = 1e17;
 ll dis[N];
int par[N];
vector<pair<int, int> > adj[N];
vector<int> ans;
set<pair<int, int> > s;
 void dijkstra(int x, int n)
{
    for (int i=0; i<n; i++)
        dis[i] = INF, par[i] = -1;
     dis[x] = 0;
    par[x] = -1;
    s.insert(make_pair(dis[x], x));
     while (!s.empty())
    {
        int v = s.begin()->second;
        s.erase(s.begin());
        for (int i=0; i<adj[v].size(); i++)
        {
            int w = adj[v][i].second, u = adj[v][i].first;
            if (dis[v] + w < dis[u])
            {
                s.erase(make_pair(dis[u], u));
                dis[u] = dis[v] + w;
                s.insert(make_pair(dis[u], u));
                par[u] = v;
            }
        }
    }
}
 int main()
{
    int n, m;
    cin >> n >> m;
     for (int i=0; i<m; i++)
    {
        int a, b, w;
        cin >> a >> b >> w;
        a--, b--;
        adj[a].push_back(make_pair(b, w));
        adj[b].push_back(make_pair(a, w));
    }
     dijkstra(0, n);
     int i = n-1;
    while (i != -1)
    {
        ans.push_back(i);
        i = par[i];
    }
     if (ans.size() == 1)
    {
        cout << -1;
        return 0;
    }
     for (int i=ans.size()-1; i>=0; i--)
        cout << ans[i]+1 << " ";
}