#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3+1;
const int LG = 10;
 int mx[LG][LG][N][N];
int len[N];
int t[N][N];
 int main()
{
 int n, m;
 scanf("%d %d", &n, &m);
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   scanf("%d", t[i] + j); 
 for (int i=n-1; i>=0; i--)
  for (int j=m-1; j>=0; j--)
   if (t[i][j])
    mx[0][0][i][j] = min(mx[0][0][i+1][j+1], min(mx[0][0][i+1][j], mx[0][0][i][j+1])) + 1;
 for (int x=0; x<LG; x++)
  for (int y=0; y<LG; y++)
   if (x || y)
    for (int i=0; i+(1<<x)<=n; i++)
     for (int j=0; j+(1<<y)<=m; j++)
      if (y)
       mx[x][y][i][j] = max(mx[x][y-1][i][j], mx[x][y-1][i][j+(1<<(y-1))]);
      else
       mx[x][y][i][j] = max(mx[x-1][y][i][j], mx[x-1][y][i+(1<<(x-1))][j]);
 for (int i=2; i<=max(n, m); i++)
  len[i] = len[i/2] + 1;
  /*for (int x=0; x<2; x++)
  for (int y=0; y<2; y++)
  {
   cout << x << " " << y << " : \n";
   for (int i=0; i+(1<<x)<=n; i++)
   {
    for (int j=0; j+(1<<y)<=m; j++)
     cout << mx[x][y][i][j] << " ";
    cout << "\n";
   }
   cout << "\n";
  }*/
  int t;
 scanf("%d", &t);
 while (t--)
 {
  int x, y, X, Y;
  scanf("%d %d %d %d", &x, &y, &X, &Y);
  x--, y--;
  int l = 0, r = min(X-x, Y-y)+1;
  while (r - l > 1)
  {
   int mid = (l + r) / 2;
   int A = len[X-x+1-mid];
   int B = len[Y-y+1-mid];
   int res = max(max(mx[A][B][x][y], mx[A][B][x][Y-mid+1-(1<<B)]), max(mx[A][B][X-mid+1-(1<<A)][y], mx[A][B][X-mid+1-(1<<A)][Y-mid+1-(1<<B)]));
   if (res >= mid)
    l = mid;
   else
    r = mid;
  }
  printf("%d\n", l);
 }
  return 0;
}