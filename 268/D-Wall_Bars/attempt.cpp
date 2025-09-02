#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
const int M = 30 + 2;
const int MOD = 1e9 + 9;
 typedef int state[M][M][M][M];
 state dp[2];
 inline void add(int &x, int val, int mod = MOD)
{
 x = (x + val);
 x = x - (x >= mod ? mod : 0);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, h;
 cin >> n >> h;
 h++;
 dp[0][1][1][1][1] = 1;
 for (int i=0; i<n; i++)
 {
  int x = i % 2;
  int y = (i+1) % 2;
  for (int a=0; a<h; a++)
   for (int b=0; b<h; b++)
    for (int c=0; c<h; c++)
     for (int d=0; d<h; d++)
      if (a < 2 || b < 2 || c < 2 || d < 2)
      {
       int A = a == 0 ? 0 : (a + 1);
       add(A, 0, h); 
       int B = b == 0 ? 0 : (b + 1);
       add(B, 0, h);
       int C = c == 0 ? 0 : (c + 1);
       add(C, 0, h);
       int D = d == 0 ? 0 : (d + 1);
       add(D, 0, h);
       int val = dp[x][a][b][c][d];
       dp[x][a][b][c][d] = 0;
       add(dp[y][A][B][C][min(1, d)], val);
       add(dp[y][A][B][min(1, c)][D], val);
       add(dp[y][A][min(1, b)][C][D], val);
       add(dp[y][min(1, a)][B][C][D], val);
      }
      else
       break;
 }
 int ans = 0;
 for (int a=0; a<h; a++)
  for (int b=0; b<h; b++)
   for (int c=0; c<h; c++)
    for (int d=0; d<h; d++)
     if (a || b || c || d)
      add(ans, dp[n % 2][a][b][c][d]);
 cout << ans << "\n";
 return 0;
}