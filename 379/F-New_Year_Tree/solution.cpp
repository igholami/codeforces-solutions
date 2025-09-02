#include <bits/stdc++.h>
using namespace std;
const int N = 2e6 + 7;
const int LG = 20;
 int par[LG][N];
int d[N];
 int get_parent(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[i][v];
 return v;
}
int lca(int u, int v)
{
 if (d[v] < d[u])
  swap(v, u);
 v = get_parent(v, d[v] - d[u]);
 if (u == v)
  return v;
 for (int i=LG-1; i>=0; i--)
  if (par[i][u] != par[i][v])
  {
   v = par[i][v];
   u = par[i][u];
  }
 return par[0][v];
}
 int main()
{
 ios::sync_with_stdio(false);
 par[0][0] = -1;
 par[0][1] = 0, d[1] = 1;
 par[0][2] = 0, d[2] = 1;
 par[0][3] = 0, d[3] = 1;
 for (int i=1; i<LG; i++)
  for (int j=0; j<4; j++)
   par[i][j] = par[i-1][par[i-1][j]];
 int cnt = 4;
 int x = 1, y = 2;
 int len = 2;
 int q;
 scanf("%d", &q);
 while (q--)
 {
  int p;
  scanf("%d", &p);
  p--;
  for (int o=0; o<2; o++)
  {
   par[0][cnt] = p;
   d[cnt] = d[p] + 1;
   for (int i=1; i<LG; i++)
    par[i][cnt] = par[i-1][par[i-1][cnt]];
   int lcax = lca(x, cnt);
   int lcay = lca(y, cnt);
   int xx = - d[lcax] + d[x] - d[lcax] + d[cnt];
   int yy = - d[lcay] + d[y] - d[lcay] + d[cnt];
   if (yy > xx)
   {
    swap(lcax, lcay);
    swap(xx, yy);
    swap(x, y);
   }
   if (xx > len)
   {
    len = xx;
    y = cnt;
   }
   cnt++;
  }
  printf("%d\n", len);
 }
 }