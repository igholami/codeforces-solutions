#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
 int a[N], b[N], n, q;
 int tme[4 * N], shift[4 * N];
 pair<int, int>  get(int ind, int s = 0, int e = n, int v = 1)
{
 pair<int, int> out = make_pair(tme[v], shift[v]);
 if (e - s < 2)
  return out;
 int mid = (s + e) / 2;
 if (ind < mid)
  out = max(out, get(ind, s, mid, 2 * v));
 else
  out = max(out, get(ind, mid, e, 2 * v + 1));
 return out;
}
 void update(int l, int r, int t, int val, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
 {
  tme[v] = t;
  shift[v] = val;
  return;
 }
 if (l >= e || r <= s)
  return;
 int mid = (s + e) / 2;
 update(l, r, t, val, s, mid, 2 * v);
 update(l, r, t, val, mid, e, 2 * v + 1);
}
 int main()
{
 scanf("%d %d", &n, &q);
 for (int i=0; i<n; i++)
  scanf("%d", &a[i]);
 for (int i=0; i<n; i++)
  scanf("%d", &b[i]);
  for (int i=1; i<=q; i++)
 {
  int t;
  scanf("%d", &t);
  if (t == 1)
  {
   int x, y, k;
   scanf("%d %d %d", &x, &y, &k);
   x--, y--;
   update(y, y + k, i, x - y);
  }
  else
  {
   int ind;
   scanf("%d", &ind);
   ind--;
   pair<int, int> p = get(ind);
   if (p.first == 0)
    printf("%d\n", b[ind]);
   else
    printf("%d\n", a[ind + p.second]);
  }
 }
 return 0;
}