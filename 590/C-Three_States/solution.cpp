#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
const int INF = 1e7 + 7;
 string s[N];
int dis[3][N][N];
int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, -1, 1};
int n, m;
deque<pair<int, int> > q;
 int weight(int r, int c)
{
 if (r < 0 || r >= n || c < 0 || c >= m || s[r][c] == '#')
  return -1;
 if (s[r][c] == '.')
  return 1;
 return 0;
}
 void bfs(int num)
{
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
  {
   dis[num][i][j] = INF;
   if (s[i][j] == '1'+num)
   {
    dis[num][i][j] = 0;
    q.push_back(make_pair(i, j));
   }
  }
 while (!q.empty())
 {
  int r = q.front().first;
  int c = q.front().second;
  q.pop_front();
  for (int i=0; i<4; i++)
  {
   int R = r + dr[i];
   int C = c + dc[i];
   int w = weight(R, C);
   if (w == -1 || dis[num][R][C] != INF)
    continue;
   dis[num][R][C] = dis[num][r][c] + w;
   if (w == 0)
    q.push_front(make_pair(R, C));
   else
    q.push_back(make_pair(R, C));
  }
 }
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 for (int i=0; i<3; i++)
  bfs(i);
 int ans = INF;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (s[i][j] != '#')
    ans = min(ans, dis[0][i][j] + dis[1][i][j] + dis[2][i][j] - (2 * (int)(s[i][j] == '.')));
 if (ans == INF)
  cout << -1;
 else 
  cout << ans;
 cout << "\n";
 return 0;
}