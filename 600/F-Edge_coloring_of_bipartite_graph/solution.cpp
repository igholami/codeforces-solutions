#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 7;
const int M = 1e5 + 7;
 int e[M][2];
int col[M];
int a, b, m;
int match[N][N][2];
int deg[N][2];
 void dfs(int v, int p, int ac, int bc)
{
 if (match[v][ac][p] == -1)
 {
  match[v][bc][p] = -1;
  return;
 }
 int ed = match[v][ac][p];
 int u = e[ed][1-p];
 dfs(u, 1-p, bc, ac);
 match[u][bc][1-p] = ed;
 match[v][bc][p] = ed;
 col[ed] = bc;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> a >> b >> m;
 int ans = 0;
 for (int i=0; i<m; i++)
  for (int j=0; j<2; j++)
  {
   cin >> e[i][j];
   e[i][j]--;
   deg[e[i][j]][j]++;
   ans = max(ans, deg[e[i][j]][j]);
  }
  memset(match, -1, sizeof match);
  for (int i=0; i<m; i++)
 {
  int u = e[i][0];
  int v = e[i][1];
  int uc = -1, vc = -1;
  bool flag = false;
  for (int j=0; j<ans; j++)
  {
   if (match[u][j][0] == -1 && match[v][j][1] == -1)
   {
    match[u][j][0] = i;
    match[v][j][1] = i;
    col[i] = j;
    flag = true;
    break;
   }
   if (match[u][j][0] == -1)
    vc = j;
   if (match[v][j][1] == -1)
    uc = j;
  }
  if (flag)
   continue;
  dfs(u, 0, uc, vc);
  match[u][uc][0] = i;
  match[v][uc][1] = i;
  col[i] = uc;
 }
 cout << ans << "\n";
 for (int i=0; i<m; i++)
  cout << col[i] + 1 << " ";
 cout << "\n";
 return 0;
}