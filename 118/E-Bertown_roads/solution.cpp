#include <bits/stdc++.h>
using namespace std;
 const int N = 3e5 + 7;
const int LG = 20 + 7;
 #define FF first
#define SS second
#define mp make_pair
 vector<pair<int, int> > adj[N];
int n, m;
int d[N], dp[N];
int x[N], y[N];
bool mark[N], flag = true;
 void dfs(int v, int e)
{
 dp[v] = d[v];
 mark[v] = 1;
 for (auto u : adj[v])
 {
  if (mark[u.FF])
  {
   if (u.SS != e && d[u.FF] < d[v])
   {
    dp[v] = min(dp[v], d[u.FF]);
    x[u.SS] = v;
    y[u.SS] = u.FF;
   }
   continue;
  }
  x[u.SS] = v;
  y[u.SS] = u.FF;
  d[u.FF] = d[v] + 1;
  dfs(u.FF, u.SS);
  if (dp[u.FF] > d[v])
   flag = false;
  dp[v] = min(dp[v], dp[u.FF]);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(mp(u, i));
  adj[u].push_back(mp(v, i));
 }
  dfs(0, -1);
  if (!flag)
 {
  cout << "0\n";
  return 0;
 }
  for (int i=0; i<m; i++)
  cout << x[i] + 1 << " " << y[i] + 1 << "\n";
 return 0;
}