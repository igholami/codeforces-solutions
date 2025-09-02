#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 #define A first.first
#define B first.second
#define C second
#define F first
#define S second
 int col[N];
int c[N][3];
pair<ll, pair<pair<int, int>, int>> dp[N][3][3];
vector<int> adj[N];
int lst;
 pair<ll, pair<pair<int, int>, int>> add(pair<ll, pair<pair<int, int>, int>> a, int b, int x, int y, int z)
{
 return {a.first + b, {{x, y}, z}};
}
 void dfs(int v, int p) {
 lst = v;
 for (auto u : adj[v])
 {
  if (p == u)
   continue;
  for (int i=0; i<3; i++)
   for (int j=0; j<3; j++)
    for (int k=0; k<3; k++)
    {
     if (i == k || j == k || i == j)
      continue;
     dp[u][j][k] = min(dp[u][j][k], add(dp[v][i][j], c[u][k], v, i, j)); 
    }
  dfs(u, v);
 }
}
 int main() {
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
  for (int x=0; x<3; x++)
  for (int i=0; i<n; i++)
   cin >> c[i][x];
  for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  int v = 0;
 for (int i=0; i<n; i++)
  if (adj[i].size() > 2)
  {
   cout << "-1\n";
   return 0;
  } else if (adj[i].size() == 1)
   v = i;
  memset(dp, 31, sizeof dp);
 for (int i=0; i<3; i++)
  for (int j=0; j<3; j++)
   dp[v][i][j].F = c[v][j];
 dfs(v, -1);
  auto ans = dp[lst][0][0];
 int bi, bj;
  for (int i=0; i<3; i++)
  for (int j=0; j<3; j++)
   if (ans > dp[lst][i][j])
   {
    ans = min(ans, dp[lst][i][j]);
    bi = i;
    bj = j;
   }
  cout << ans.F << "\n";
 for (int i=0; i<n; i++)
 {
  col[lst] = bj;
  auto p = dp[lst][bi][bj];
  lst = p.S.A;
  bi = p.S.B;
  bj = p.S.C;
 }
 for (int i=0; i<n; i++)
 {
  cout << col[i] + 1 <<  " ";
 }
 cout << "\n";
  return 0;
}