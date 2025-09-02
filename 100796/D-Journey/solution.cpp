#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500 + 7;
 string t[N];
pair<int, int> q[N*N];
int dis[N][N];
int n, m;
int a, b;
int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, -1, 1};
 bool valid(int r, int c)
{
 return r >= 0 && c >= 0 && r < n && c < m && t[r][c] != '#';
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> m >> n;
 int a, b;
 cin >> a >> b;
 for (int i=0; i<n; i++)
  cin >> t[i];
  memset(dis, 63, sizeof dis);
 dis[0][0] = 0;
 int h = 0, t = 0;
 q[t++] = {0, 0};
 while (h < t)
 {
  int r = q[h].first;
  int c = q[h].second;
  h++;
  for (int i=0; i<4; i++)
  {
   int R = r + dr[i];
   int C = c + dc[i];
   if (valid(R, C) && dis[R][C] > dis[r][c] + 1)
   {
    dis[R][C] = dis[r][c] + 1;
    q[t++] = {R, C};
   }
  }
 }
  if (dis[n-1][m-1] < 1e9)
  cout << dis[n-1][m-1] / 2 * a + (dis[n-1][m-1] + 1) / 2 * b << "\n";
 else
  cout << "IMPOSSIBLE\n";
   return 0;
}