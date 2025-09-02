#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100 + 7;
 int a[N][N];
int ans[N*N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m, q;
 cin >> n >> m >> q;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   a[i][j] = i*m+j;
 while (q--)
 {
  int t;
  cin >> t;
  if (t == 1)
  {
   int r;
   cin >> r;
   r--;
   int tmp = a[r][0];
   for (int i=0; i+1<m; i++)
    a[r][i] = a[r][i+1];
   a[r][m-1] = tmp;
  }
  else if (t == 2)
  {
   int c;
   cin >> c;
   c--;
   int tmp = a[0][c];
   for (int i=0; i+1<n; i++)
    a[i][c] = a[i+1][c];
   a[n-1][c] = tmp;
  }
  else
  {
   int r, c, val;
   cin >> r >> c >> val;
   r--, c--;
   ans[a[r][c]] = val;
  }
 }
  for (int i=0; i<n; i++)
 {
  for (int j=0; j<m; j++)
   cout << ans[i*m+j] << " ";
  cout << "\n";
 }
 return 0;
}