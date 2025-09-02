#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
 int dr[] = {1, 0, 0, -1};
int dc[] = {0, 1, -1, 0};
 char ch[12] = {'+', '-', '|', '^', '>', 'v', '<', 'U', 'R', 'D', 'L', '*'};
int rid[12] = {0, 2, 1, 4, 5, 6, 3, 8, 9, 10, 7, 11};
int dir[12] = {15, 6, 9, 8, 2, 1, 4, 7, 13, 14, 11, 0};
 int n, m;
string s[N];
int dis[N][N][4];
 pair<pair<int, int>, int> q[N*N*4];
 bool valid(int r, int c)
{
 return r >= 0 && r < n && c >=0 && c < m;
}
 bool open(int r, int c, int rot, int d)
{
 int id;
 for (int i=0; i<12; i++)
  if (s[r][c] == ch[i])
   id = i;
 for (int i=0; i<rot; i++)
  id = rid[id];
 return (dir[id] >> d) & 1;
}
 void bfs(int sr, int sc, int srot)
{
 memset(dis, 63, sizeof dis);
 dis[sr][sc][srot] = 0;
 int h = 0, t = 0;
 q[t++] = {{sr, sc}, srot};
 while (h < t)
 {
  int r = q[h].first.first;
  int c = q[h].first.second;
  int rot = q[h].second;
  h++;
   for (int i=0; i<4; i++)
  {
   int R = r + dr[i];
   int C = c + dc[i];
   if (valid(R, C) && open(r, c, rot, i) && open(R, C, rot, 3 - i) && dis[R][C][rot] > dis[r][c][rot] + 1)
   {
    dis[R][C][rot] = dis[r][c][rot] + 1;
    q[t++] = {{R, C}, rot};
   }
  }
  if (dis[r][c][(rot+1) % 4] > dis[r][c][rot] + 1)
  {
   dis[r][c][(rot+1) % 4] = dis[r][c][rot] + 1;
   q[t++] = {{r, c}, (rot + 1) % 4};
  }
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 int sr, sc, tr, tc;
 cin >> sr >> sc;
 cin >> tr >> tc;
 sr--, sc--;
 tr--, tc--;
  bfs(sr, sc, 0);
 int di = 1e9 + 7;
 for (int i=0; i<4; i++)
  di = min(di, dis[tr][tc][i]);
 if (di < 1e9)
  cout << di;
 else
  cout << -1;
 cout << "\n";
 return 0;
}