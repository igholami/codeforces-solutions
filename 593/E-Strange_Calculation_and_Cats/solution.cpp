#include <bits/stdc++.h>
using namespace std;
const int N = 20 + 1;
const int MOD = 1e9 + 7;
 int mat[N][N], tmp[N][N], ans[N][N], walk[N][N];
int dr[] = {1, -1, 0, 0, 0};
int dc[] = {0, 0, -1, 1, 0};
int n, m;
int v;
 void matset(int a[][N], int b[][N])
{
 for (int i=0; i<v; i++)
  for (int j=0; j<v; j++)
   a[i][j] = b[i][j];
}
 void mul(int a[][N], int b[][N])
{
 memset(tmp, 0, sizeof tmp);
 for (int i=0; i<v; i++)
  for (int j=0; j<v; j++)
   for (int k=0; k<v; k++)
    tmp[i][k] += 1LL * a[i][j] * b[j][k] % MOD, tmp[i][k] %= MOD;
 matset(a, tmp);
}
 void bpow(int a[][N], int b, int c[][N])
{
 if (b == 0)
 {
  for (int i=0; i<v; i++)
   for (int j=0; j<v; j++)
    c[i][j] = (i == j);
  return;
 }
 bpow(a, b/2, c);
 mul(c, c);
 if (b & 1)
  mul(c, a);
}
 bool valid(int r, int c)
{
 return r >= 0 && c >= 0 && r < n && c < m;
}
  int main()
{
 ios::sync_with_stdio(false);
 int q;
 cin >> n >> m >> q;
 v = m * n;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   for (int k=0; k<5; k++)
   {
    int R = i + dr[k];
    int C = j + dc[k];
    if (valid(R, C))
     mat[i*m+j][R*m+C] = 1;
   }
 for (int i=0; i<v; i++)
  for (int j=0; j<v; j++)
   ans[i][j] = (i == j);
 int tim = 0;
 while (q--)
 {
  int x, r, c, t;
  cin >> x >> r >> c >> t;
  r--, c--, t--;
  bpow(mat, t-1-tim, walk);
  mul(ans, walk);
  if (x == 2)
  {
   for (int i=0; i<5; i++)
   {
    int R = r + dr[i];
    int C = c + dc[i];
    if (valid(R, C))
     mat[R*m+C][r*m+c] = 0;
   }
  }
  mul(ans, mat);
  if (x == 3)
  {
   for (int i=0; i<5; i++)
   {
    int R = r + dr[i];
    int C = c + dc[i];
    if (valid(R, C))
     mat[R*m+C][r*m+c] = 1;
   }
  }
  tim = t;
  if (x == 1)
   cout << ans[0][r*m+c] << "\n";
 }
}