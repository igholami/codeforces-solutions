#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e6 + 7;
const int INF = 1e9 + 7;
 string s[N];
vector<int> dis[N];
vector<bool> col[N];
int n, m;
int qr[N], qc[N];
bool dont[N];
int h, t;
  bool burned(int r, int c)
{
 return r >= 0 && c >= 0 && r < n && c < m && s[r][c] == 'X';
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  dis[i].resize(m, INF);
  col[i].resize(m, false);
 }
 int ans = INF;
 for (int i=0; i<n; i++)
 {
  int ps = 0;
  for (int j=0; j<=m; j++)
   if (j < m && s[i][j] == 'X')
   {
    ps++;
   }
   else
   {
    if (ps > 0)
    {
     ans = min(ans, (ps - 1) / 2);
    }
    ps = 0;
   }
 }
 for (int i=0; i<m; i++)
 {
  int ps = 0;
  for (int j=0; j<=n; j++)
   if (j < n && s[j][i] == 'X')
   {
    ps++;
   }
   else
   {
    if (ps > 0)
    {
     ans = min(ans, (ps - 1) / 2);
    }
    ps = 0;
   }
 }
    for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
  {
   if (!burned(i, j))
    continue;
   bool found = false;
   for (int x=i-1; x<i+2; x++)
    for (int y=j-1; y<j+2; y++)
     if (!burned(x, y))
      found = true;
   if (!found)
    continue;
   dis[i][j] = 0;
   qr[t] = i;
   qc[t] = j;
   t++;
  }
  while (h < t)
 {
  int r = qr[h];
  int c = qc[h];
  h++;
  for (int R=r-1; R<r+2; R++)
   for (int C=c-1; C<c+2; C++)
    if (burned(R, C)) {
     if (dis[R][C] > dis[r][c] + 1)
     {
      dis[R][C] = dis[r][c] + 1;
      qr[t] = R;
      qc[t] = C;
      t++;
     }
     if (dis[R][C] == dis[r][c] + 1)
      col[r][c] = true;
    }
 }
 cout << ans << "\n";
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (dis[i][j] < ans)
    s[i][j] = '.';
 for (int i=0; i<n; i++)
  cout << s[i] << "\n";
  return 0;
}