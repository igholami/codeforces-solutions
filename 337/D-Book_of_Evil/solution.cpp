#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
 int n, m, d;
bool flag[N];
vector<int> adj[N];
int dp[N];
int cnt[N];
int up[N];
 void dfs1(int v, int p)
{
    int num = flag[v];
    int dis = -1000;
     if (flag[v])
     dis = 0;
     for (int i=0; i<adj[v].size(); i++)
        if (adj[v][i] != p)
        {
            dfs1(adj[v][i], v);
            num += cnt[adj[v][i]];
            if (cnt[adj[v][i]])
                dis = max(dis, dp[adj[v][i]] + 1);
        }
     cnt[v] = num;
    dp[v] = dis;
}
 void dfs2(int v, int p)
{
    int m1, m2;
     m1 = -100;
    m2 = -100;
     for (int i=0; i<adj[v].size(); i++)
    {
        int u = adj[v][i];
        if (u != p && cnt[u])
        {
            if (dp[u] + 2 > m1)
            {
                m2 = m1;
                m1 = dp[u] + 2;
            }
            else if (dp[u] + 2 > m2)
            {
                m2 = dp[u] + 2;
            }
        }
    }
     if (m - cnt[v] > 0)
    {
        if (up[v] + 1 > m1)
        {
            m2 = m1;
            m1 = up[v] + 1;
        }
        else if (up[v] + 1 > m2)
        {
            m2 = up[v] + 1;
        }
    }
     for (int i=0; i<adj[v].size(); i++)
    {
        int u = adj[v][i];
        if (u != p)
        {
            if (dp[u] + 2 == m1)
                up[u] = m2;
            else
                up[u] = m1;
             if (flag[v])
                up[u] = max(up[u], 1);
             dfs2(u, v);
        }
    }
}
 int main()
{
    ios::sync_with_stdio(false);
     cin >> n >> m >> d;
     for (int i=0; i<m; i++)
    {
        int t;
        cin >> t;
        t--;
        flag[t] = 1;
    }
     for (int i=0; i<n-1; i++)
    {
        int a, b;
        cin >> a >> b;
        a--, b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
      dfs1(0, -1);
    dfs2(0, -1);
     int ans = 0;
    for (int i=0; i<n; i++)
    {
     bool flag = 0;
     int k =0;
      if (cnt[i] > 0)
     {
      k = max(k, dp[i]);
      flag = 1;
     }
      if (m - cnt[i] > 0)
     {
      k = max(k, up[i]);
      flag = 1;
     }
 //     cout << flag << " " << cnt[i] << " " << dp[i] << " " << up[i] << "\n";
         if (flag && k <= d)
            ans++;
    }
     cout << ans << "\n";
}