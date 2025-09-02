#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 2e3 + 100;
const int INF = 1e8;
 string s[N];
bool mark[N][N];
 int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, 1, -1};
 int maxr, maxc, minr, minc;
 int n, m;
 bool valid(int r, int c)
{
 return r >=0 && r < n && c >=0 && c < m && s[r][c] != '*' && !mark[r][c];
}
 void dfs(int r, int c)
{
 mark[r][c] = 1;
  minc = min(minc, c);
 maxc = max(maxc, c);
  minr = min(minr, r);
 maxr = max(maxr, r);
  for (int i=0; i<4; i++)
  if (valid(r + dr[i], c + dc[i]))
   dfs(r + dr[i], c + dc[i]);
}
   int main()
{
 ios :: sync_with_stdio(false);
  cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> s[i];
  int ans = 0;
  for (int o=0; o<100; o++)
 {
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   mark[i][j] = 0;
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (s[i][j] == '.' && !mark[i][j])
   {
    maxc = -INF;
    maxr = -INF;
    minc = INF;
    minr = INF;
     dfs(i, j);
     for (int x = minr; x <= maxr; x++)
     for (int y = minc; y <= maxc; y++)
      s[x][y] = '.';
   }
 }
  for (int i=0; i<n; i++)
  cout << s[i] << "\n";
}