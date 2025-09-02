#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e5 + 7;
const int SS = 4 * N;
 int ans[SS], cond[SS][6];
ll fst[SS], lst[SS];
ll lazy[SS];
int n, m;
 inline void update(int v, ll val)
{
 fst[v] += val;
 lst[v] += val;
 lazy[v] += val;
}
 inline void shift(int v)
{
 update(2 * v, lazy[v]);
 update(2 * v + 1, lazy[v]);
 lazy[v] = 0;
}
 inline void merge(int v, int s, int e)
{
 int mid = (s + e) / 2;
 ans[v] = max(ans[2 * v], ans[2 * v + 1]);
 cond[v][0] = cond[2 * v][0];
 cond[v][1] = cond[2 * v][1];
 cond[v][5] = cond[2 * v][5];
 cond[v][2] = cond[2 * v + 1][2];
 cond[v][3] = cond[2 * v + 1][3];
 cond[v][4] = cond[2 * v + 1][4];
 if (lst[2 * v] < fst[2 * v + 1])
 {
  ans[v] = max(ans[v], cond[2 * v][3] + cond[2 * v + 1][0]);
  if (cond[2 * v + 1][3] == e - mid)
   cond[v][3] += cond[2 * v][3];
  if (cond[2 * v + 1][2] == e - mid)
   cond[v][2] += cond[2 * v][3];
  if (cond[2 * v][5] == mid - s)
  {
   cond[v][5] += cond[2 * v + 1][5];
   cond[v][0] += cond[2 * v + 1][0];
  }
 }
 else if (lst[2 * v] > fst[2 * v + 1])
 {
  ans[v] = max(ans[v], cond[2 * v][2] + cond[2 * v + 1][1]);
  if (cond[2 * v][0] == mid - s)
   cond[v][0] += cond[2 * v + 1][1];
  if (cond[2 * v][1] == mid - s)
   cond[v][1] += cond[2 * v + 1][1];
  if (cond[2 * v + 1][4] == e - mid)
  {
   cond[v][4] += cond[2 * v][4];
   cond[v][2] += cond[2 * v][2];
  }
 }
 fst[v] = fst[2 * v];
 lst[v] = lst[2 * v + 1];
}
 void add(int l, int r, ll val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, val);
  return;
 }
 shift(v);
 int mid = (s + e) / 2;
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
 merge(v, s, e);
}
 int main()
{
 for (int i=0; i<SS; i++)
 {
  ans[i] = 1;
  for (int j=0; j<6; j++)
   cond[i][j] = 1;
 }
 scanf("%d", &n);
 for (int i=0; i<n; i++)
 {
  int x;
  scanf("%d", &x);
  add(i, i+1, x);
 }
 scanf("%d", &m);
 while (m--)
 {
  int l, r, d;
  scanf("%d %d %d", &l, &r, &d);
  l--;
  add(l, r, d);
  printf("%d\n", ans[1]);
 }
  return 0;
}