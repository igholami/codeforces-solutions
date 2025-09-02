#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 
 const int N = 320;
const int S = 160;
 int dr[8] = {0, 1, 1, 1, 0, -1, -1, -1};
int dc[8] = {1, 1, 0, -1, -1, -1, 0, 1};
 bool mark[N][N][35][8], used[N][N];
int n;
int cnt[35];
 void solve(int r, int c, int x, int d)
{
 if (mark[S+r][S+c][x][d])
  return;
 if (x == n)
  return;
 mark[S+r][S+c][x][d] = true;
 for (int i=0; i<cnt[x]; i++)
  used[S+r+dr[d]*i][S+c+dc[d]*i] = true;
 r += dr[d] * (cnt[x]-1);
 c += dc[d] * (cnt[x]-1);
 int nd = (d+1) % 8;
 solve(r+dr[nd], c+dc[nd], x+1, nd);
 nd = (d - 1 + 8) % 8;
 solve(r+dr[nd], c+dc[nd], x+1, nd);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
  cin >> cnt[i];
  solve(0, 0, 0, 0);
  int ans = 0;
 for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
   if (used[i][j])
    ans++;
 cout << ans << "\n";
 return 0;
}