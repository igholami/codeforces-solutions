#include <bits/stdc++.h>
using namespace std;
const int N = 1000 + 7;
 string s[N];
int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, -1, 1};
int col[N][N];
int ans[N*N];
bool mark[N][N];
int n, m, k;
 void dfs(int r, int c, int x)
{
 col[r][c] = x;
 mark[r][c] = 1;
 for (int i=0; i<4; i++)
 {
  int R = r + dr[i];
  int C = c + dc[i];
  if (s[R][C] == '*')
  {
   ans[x]++;
   continue;
  }
  if (mark[R][C])
   continue;
  dfs(R, C, x);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> k;
 for (int i=0; i<n; i++)
  cin >> s[i];
 int cnt = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (!mark[i][j] && s[i][j] == '.')
    dfs(i, j, cnt++);
 while(k--)
 {
  int r, c;
  cin >> r >> c;
  r--, c--;
  cout << ans[col[r][c]] << "\n";
 }
 return 0;
}