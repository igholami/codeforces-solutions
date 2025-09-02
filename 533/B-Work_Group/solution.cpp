#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll INF = 1e17 + 7;
const int N = 2e5 + 7;
 ll dp[N], a[N], Min[N];
vector<int> adj[N];
 void dfs(int v)
{
     ll mn = INF;
     ll sum = 0;
     for (int i=0; i<adj[v].size(); i++)
     {
          dfs(adj[v][i]);
          sum += dp[adj[v][i]];
          mn = min(mn, Min[adj[v][i]]);
     }
     if (adj[v].size() & 1)
     {
          if (a[v] > mn)
          {
               Min[v] = a[v];
               dp[v] = sum + a[v] - mn;
          }
          else
          {
               Min[v] = mn;
               dp[v] = sum;
          }
     }
     else
     {
          Min[v] = a[v];
          dp[v] = sum + a[v];
     }
     }
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
     {
          int p;
          cin >> p >> a[i];
          p--;
          if (i != 0)
               adj[p].push_back(i);
     }
      dfs(0);
      cout << dp[0] << "\n";
      return 0;
}