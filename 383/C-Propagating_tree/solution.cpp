#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll INF = 1e17 + 7;
const int N = 2e5 + 7;
 int k[N];
int a[N];
vector<int> adj[N];
int Left[N], Right[N];
int pos = 0;
int n, m;
 int value[4 * N];
 void dfs(int v, int p, int c)
{
     Left[v] = pos++;
     k[v] = c;
     for (int i=0; i<adj[v].size(); i++)
          if (adj[v][i] != p)
               dfs(adj[v][i], v, -c);
     Right[v] = pos;
}
 void update(int lb, int ub, int val, int l = 0, int r = n, int v = 1)
{
     if (lb <= l && ub >= r)
     {
          value[v] += val;
          return;
     }
      if (lb >= r || ub <= l)
          return;
      update(lb, ub, val, l, (l + r) / 2, v * 2);
     update(lb, ub, val, (l + r) / 2, r, v * 2 + 1);
}
 int get(int ind, int l = 0, int r = n, int v = 1)
{
     if (r - l <= 1)
          return value[v];
      if (ind < (l + r) / 2)
          return value[v] + get(ind, l, (l + r) / 2, 2 * v);
     else
          return value[v] + get(ind, (l + r) / 2, r, 2 * v + 1);
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      cin >> n >> m;
      for (int i=0; i<n; i++)
          cin >> a[i];
      for (int i=1; i<n; i++)
     {
          int u, v;
          cin >> u >> v;
          adj[--v].push_back(--u);
          adj[u].push_back(v);
     }
     dfs(0, -1, 1);
      for (int i=0; i<m; i++)
     {
          int t;
          cin >> t;
          if (t == 1)
          {
               int x, val;
               cin >> x >> val;
               x--;
               update(Left[x], Right[x], val * k[x]);
          }
          else
          {
               int v;
               cin >> v;
               v--;
               cout << get(Left[v]) * k[v] + a[v] << "\n";
          }
     }
       return 0;
}