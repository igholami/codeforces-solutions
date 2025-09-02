#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const int INF = 1e7 + 7;
 vector<int> adj[N], p[N];
bool mark[N], flag[N], loop[N];
int vert[N], col[N];
  void dfs1(int v, int c)
{
     col[v] = c;
     vert[c] ++;
     for (int i=0; i<p[v].size(); i++)
     {
          int u = p[v][i];
          if (!col[u])
               dfs1(u, c);
     }
}
 void dfs2(int v, int c)
{
     mark[v] = 1;
     flag[v] = 1;
      for (int i=0; i<adj[v].size(); i++)
     {
          //cout << v << " " << adj[v][i] << " : " << flag[adj[v][i]] << "\n";
          if (!mark[adj[v][i]])
               dfs2(adj[v][i], c);
          else 
          if (flag[adj[v][i]])
               loop[c] = 1;
     }
      flag[v] = 0;
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n, m;
     cin >> n >> m;
      for (int i=0; i<m; i++)
     {
          int u, v;
          cin >> u >> v;
          adj[--u].push_back(--v);
          p[u].push_back(v);
          p[v].push_back(u);
     }
      int cnt = 0;
     for (int i=0; i<n; i++)
          if (!col[i])
               dfs1(i, ++cnt);
      for (int i=0; i<n; i++)
          if (!mark[i])
               dfs2(i, col[i]);
      int ans = 0;
      for (int i=1; i<=cnt; i++)
          ans += vert[i] - 1 + loop[i];
          cout << ans << "\n";
      return 0;
}