//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <queue>
#include <cstring>
 #define ll unsigned long long
 using namespace std;
 const int N = 100*1000+10;
const ll inf = 10000000000000000;
  vector< pair <int, ll> > Edge[N];
priority_queue< pair <ll , int> > heap;
ll dis[N];
bool train[N];
    int main()
{
     int n, m, k;
    cin >> n >> m >> k;
     for (int i = 0; i < m; i++)
    {
        ll x, y, c;
        cin >> x >> y >> c;
        x--,y--;
        Edge[x].push_back(make_pair(y, c));
        Edge[y].push_back(make_pair(x, c));
    }
     fill(dis, dis+N, inf);
    dis[0]=0;
     for (int i = 0; i < k; i++)
    {
        ll x, c;
        cin >> x >> c;
        x--;
        dis[x] = min(dis[x], c);
        train[x] = 1;
    }
      // Dijkstra's
     for (int i = 0; i < n; i++)
        if (dis[i] != inf)
            heap.push( make_pair(-dis[i], i) );
     while (!heap.empty())
    {
        int Distance = -heap.top().first;
        int Vertex = heap.top().second;
        heap.pop();
        if (Distance != dis[Vertex])
            continue;
        for (int i=0; i<Edge[Vertex].size(); i++)
        {
            int u = Edge[Vertex][i].first;
            ll v = Edge[Vertex][i].second;
            if (dis[u] >= Distance+v)
                train[u] = 0;
            if (dis[u] > Distance+v)
            {
                dis[u] = Distance+v;
                heap.push( make_pair(-dis[u] ,u) );
            }
        }
    }
     int ans=k;
    for (int i=0; i<n; i++)
        if (train[i])
            ans--;
     cout << ans;
 }