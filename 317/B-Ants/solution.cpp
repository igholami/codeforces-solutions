#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int M = 64;
const int S = M + 1;
 int n, t;
int p[S][S], tmp[S][S];
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};
 inline bool valid(int x, int y)
{
 return x >= 0 && x <= M && y >= 0 && y <= M;
}
 int main()
{
 scanf("%d %d", &n, &t);
 p[0][0] = n;
 bool flag = true;
 while (flag)
 {
  /*for (int x=0; x<=4; x++)
  {
   for (int y=0; y<=4; y++)
    cout << p[x][y] << " ";
   cout << "\n";
  }
  cout << "\n";*/
  for (int x=0; x<=M; x++)
   for (int y=0; y<=M; y++)
   {
    tmp[x][y] = p[x][y] % 4;
    for (int j=0; j<4; j++)
     if (valid(x+dx[j], y+dy[j]))
      tmp[x][y] += p[x+dx[j]][y+dy[j]] / 4 * ((x == 0 && j == 0) + 1) * ((y == 0 && j == 2) + 1);
   }
  flag = false;
  for (int x=0; x<=M; x++)
   for (int y=0; y<=M; y++)
   {
    if (p[x][y] != tmp[x][y])
     flag = true;
    p[x][y] = tmp[x][y];
   }
 }
 while (t--)
 {
  int x, y;
  cin >> x >> y;
  x = abs(x), y = abs(y);
  if (valid(x, y))
   printf("%d\n", p[x][y]);
  else
   printf("0\n");
 }
 return 0;
}