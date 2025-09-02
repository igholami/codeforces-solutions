#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 510;
const ll INF = 2e9 + 7;
const ll MOD = 1e9 + 7;
 int dr[4]={1, -1, 0, 0};
int dc[4]={0, 0, 1, -1};
int n, m;
string s[N];
bool mark[N][N];
  bool valid(int r, int c)
{
 return r>=0 && r<n && c>=0 && c<m;
}
 void dfs(int r, int c)
{
 mark[r][c] = 1;
 for (int i=0; i<4; i++)
  if (valid(r+dr[i], c+dc[i]) && !mark[r+dr[i]][c+dc[i]] && s[r+dr[i]][c+dc[i]] != 'X')
   dfs(r+dr[i], c+dc[i]);
}
 int main()
{
 ios :: sync_with_stdio(false);
  cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> s[i];
  int r1, c1, r2, c2;
 cin >> r1 >> c1;
 cin >> r2 >> c2;
 r1--, c1--;
 r2--, c2--;
  dfs(r1, c1);
  bool flag = 0;
 for (int i=0; i<4; i++)
  if (valid(r2+dr[i], c2+dc[i]) && mark[r2+dr[i]][c2+dc[i]])
   flag = 1;
  if (!flag)
 {
  cout << "NO\n";
  return 0;
 }
  if (s[r2][c2] == 'X')
 {
  cout << "YES\n";
  return 0;
 }
  int cnt = 0;
 for (int i=0; i<4; i++)
  if (valid(r2+dr[i], c2+dc[i]) && (s[r2+dr[i]][c2+dc[i]] == '.' || mark[r2+dr[i]][c2+dc[i]]))
   cnt++;
  if (cnt >= 2)
 {
  cout << "YES\n";
 }
 else
 {
  cout << "NO\n";
 }
  return 0;
}