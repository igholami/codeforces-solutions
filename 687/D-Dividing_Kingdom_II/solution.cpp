#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e3 + 1;
const int M = 1e6 + 1;
 struct edge{
 int from, to, w, ind;
};
 bool cmp(edge a, edge b)
{
 return a.w > b.w;
}
 int par[N], sz[N];
bool change[N];
edge e[M];
 pair<int, bool> root(int v)
{
 if (par[v] == -1)
  return {v, 0};
 auto x = root(par[v]);
 par[v] = x.first;
 change[v] ^= x.second;
 return {par[v], change[v]};
}
 bool merge(int v, int u)
{
 auto a = root(v);
 auto b = root(u);
 if (a.first == b.first)
 {
  if (a.second == b.second)
   return true;
  else
   return false;
 }
 if (sz[a.first] < sz[b.first])
  swap(a, b);
 par[b.first] = a.first;
 if (b.second == a.second)
  change[b.first] = 1;
 sz[a.first] += sz[b.first];
 return false;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m, q;
 scanf("%d %d %d", &n, &m, &q);
 for (int i=0; i<m; i++)
 {
  scanf("%d %d %d", &e[i].from, &e[i].to, &e[i].w);
  e[i].ind = i;
  e[i].from--, e[i].to--;
 }
 sort(e, e+m, cmp);
 while (q--)
 {
  int l, r;
  scanf("%d %d", &l, &r);
  l--;
  memset(par, -1, sizeof par);
  memset(change, 0, sizeof change);
  fill(sz, sz+n, 1);
  bool flag = false;
  for (int i=0; i<m; i++)
   if (e[i].ind >= l && e[i].ind < r && merge(e[i].from, e[i].to))
   {
    printf("%d\n", e[i].w);
    flag = true;
    break;
   }
  if (!flag)
   printf("-1\n");
 }
 return 0;
}