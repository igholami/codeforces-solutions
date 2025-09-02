#include <bits/stdc++.h>
using namespace std;
 typedef pair<int, int> pii;
typedef long long ll;
 #define X first
#define Y second
#define mp make_pair
 const int N = 500 + 7;
const int MOD = 1e9 + 7;
 string s[N];
int v[N][N];
int h[N][N];
int psv[N][N];
int psh[N][N];
int n, m;
 int valid(int r, int c)
{
 return (int)(r >= 0 && c >= 0 && r < n && c < m && s[r][c] != '#');
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
  {
   v[i][j+1] = v[i][j] + valid(i, j) * valid(i+1, j);
   h[i][j+1] = h[i][j] + valid(i, j) * valid(i, j+1);
  }
   for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
  {
   psv[i+1][j+1] = psv[i][j+1] + v[i][j+1];
   psh[i+1][j+1] = psh[i][j+1] + h[i][j+1];
  }
  int q;
 cin >> q;
 while (q--)
 {
  int r, c, R, C;
  cin >> r >> c >> R >> C;
  r--, c--;
  int ans = 0;
  ans += psv[R-1][C] - psv[r][C] - psv[R-1][c] + psv[r][c];
  ans += psh[R][C-1] - psh[r][C-1] - psh[R][c] + psh[r][c];
  cout << ans << "\n";
 }
  return 0;
}