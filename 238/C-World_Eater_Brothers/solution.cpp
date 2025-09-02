#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 3e3 + 7;
const int INF = 1e7 + 7;
 int dp[N], up[N];
vector<pair<int, int> > adj[N];
int x[N], y[N];
 void dfs_down(int v, int p)
{
     for (int i=0; i<adj[v].size(); i++)
     {
          int u = adj[v][i].first;
          int w = adj[v][i].second;
          if (u != p)
          {
               dfs_down(u, v);
               dp[v] += dp[u] + w;
          }
     }
}
 void dfs_up(int v, int p, int &ans)
{
     for (int i=0; i<adj[v].size(); i++)
     {
          int u = adj[v][i].first;
          int w = adj[v][i].second;
          if (u != p)
          {
               up[u] = up[v] + 1 - w * 2;
               ans = min(ans, up[u]);
               dfs_up(u, v, ans);
          }
     }   
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n;
     cin >> n;
      if (n == 1)
     {
          cout << 0 << "\n";
          return 0;
     }
      for (int i=1; i<n; i++)
     {
          int u, v;
          cin >> u >> v;
          adj[--u].push_back(make_pair(--v, 0));
          adj[v].push_back(make_pair(u, 1));
          x[i] = v, y[i] = u;
     }
      int out = INF;
      for (int i=1; i<n; i++)
     {
          for (int j=0; j<n; j++)
               dp[j] = up[j] = 0;
           dfs_down(x[i], y[i]);
          dfs_down(y[i], x[i]);
           int ans1 = up[x[i]] = dp[x[i]];
          int ans2 = up[y[i]] = dp[y[i]];
           dfs_up(x[i], y[i], ans1);
          dfs_up(y[i], x[i], ans2);
           out = min(out, ans1+ans2);
           /*cout << x[i] << " " << y[i] << " : " << ans1 << " " << ans2 << "\n";
          for (int i=0; i<n; i++)
               cout << dp[i] << " ";
          cout << "\n";
          for (int i=0; i<n; i++)
               cout << up[i] << " ";
          cout << "\n";*/
     }
      cout << out << "\n";
     return 0;
}