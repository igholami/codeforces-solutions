#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 150 + 7;
const int INF = 2e9 + 7;
 #define X first
#define Y second
 int X = 60;
 bool mat[N][N], pw[N][N], tmp[N][N];
pair<int, pair<int, int>> e[N];
int n, m;
 void mul(bool a[N][N], bool b[N][N], bool c[N][N])
{
 bool tmp[N][N] = {0};
 ll A[N][N] = {0}, B[N][N] = {0};
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   if (a[i][j])
    A[i][j/X] |= 1LL << (j % X);
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   if (b[i][j])
    B[i/X][j] |= 1LL << (i % X);
 for (int i=0; i<n; i++)
  for (int j=0; j*X<n; j++)
   for (int k=0; k<n; k++)
    tmp[i][k] |= (A[i][j] & B[j][k]) != 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   c[i][j] = tmp[i][j];
}
 void bpow(bool a[N][N], int b, bool c[N][N])
{
 bool tmp[N][N];
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   tmp[i][j] = i == j ? 1 : 0;
 while (b)
 {
  if (b & 1)
   mul(tmp, a, tmp);
  mul(a, a, a);
  b >>= 1;
 }
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   c[i][j] = tmp[i][j];
}
 int isacc()
{
 int tmp[N][N];
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   tmp[i][j] = i == j ? 0 : (mat[i][j] ? 1 : INF);
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   for (int k=0; k<n; k++)
    tmp[j][k] = min(1LL * tmp[j][k], 1LL * tmp[j][i] + tmp[i][k]);
 int ans = INF;
 for (int i=0; i<n; i++)
  if (pw[0][i])
   ans = min(ans, tmp[i][n-1]);
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  cin >> e[i].Y.X >> e[i].Y.Y >> e[i].X;
  e[i].Y.X--, e[i].Y.Y--;
 }
 sort(e, e+m);
 for (int i=0; i<n; i++)
  pw[i][i] = e[0].X == 0 ? 1 : 0;
 int ans = INF;
 for (int i=0; i<m; i++)
 {
  mat[e[i].Y.X][e[i].Y.Y] = 1;
  int out = isacc();
  ans = min(1LL * ans, 1LL * e[i].X + out);
  if (i == m-1)
   continue;
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    tmp[i][j] = mat[i][j];
  bpow(tmp, e[i+1].X - e[i].X, tmp);
  mul(pw, tmp, pw);
 }
 if (ans == INF)
  cout << "Impossible\n";
 else
  cout << ans << "\n";
 return 0;
}