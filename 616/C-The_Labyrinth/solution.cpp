#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
string s[N];
int com[N][N];
int sz[N*N];
int n, m;
int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, 1, -1};
 bool valid(int r, int c)
{
 return r >= 0 && c >= 0 && r < n && c < m && s[r][c] == '.';
}
 void dfs(int r, int c, int col)
{
 com[r][c] = col;
 sz[col]++;
 for (int i=0; i<4; i++)
 {
  int R = r + dr[i];
  int C = c + dc[i];
  if (valid(R, C) && com[R][C] == -1)
   dfs(R, C, col);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
 memset(com, -1, sizeof com);
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
  int cnt = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (valid(i, j) && com[i][j] == -1)
    dfs(i, j, cnt++);
  for (int i=0; i<n; i++)
 {
  for (int j=0; j<m; j++)
   if (!valid(i, j))
   {
    vector<int> v;
    for (int k=0; k<4; k++)
    {
     int r = i + dr[k];
     int c = j + dc[k];
     if (valid(r, c))
      v.push_back(com[r][c]);
    }
    sort(v.begin(), v.end());
    v.resize(unique(v.begin(), v.end()) - v.begin());
    int ans = 1;
    for (auto x : v)
     ans += sz[x];
    cout << ans % 10;
   }
   else
    cout << ".";
  cout << "\n";
 }
 return 0;
}