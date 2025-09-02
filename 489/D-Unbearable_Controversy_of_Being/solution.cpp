#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N=3*1000+100;
 vector<int> edge[N];
 int way[N];
 void dfs(int v, int r)
{
    if (r==0)
    {
        way[v]++;
        return;
    }
    for (int i=0; i<edge[v].size(); i++)
        dfs(edge[v][i], r-1);
}
 ll c(int n)
{
    return n*(n-1)/2;
}
 int main()
{
    int n, m;
    cin >> n >> m;
     for (int i=0; i<m; i++)
    {
        int a, b;
        cin >> a >> b;
        a--, b--;
        edge[a].push_back(b);
    }
     ll ans=0;
    for (int i=0; i<n; i++)
    {
        fill (way, way+N, 0);
        dfs(i, 2);
        for (int j=0; j<n; j++)
            if (i != j)
                ans += c(way[j]);
    }
     cout << ans;
 }