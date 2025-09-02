#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int LG = 35;
 struct node{
 int all, suf, pre;
 bool full;
 int R, L;
};
 int used = 0;
node seg[N*LG], empt;
int root[N];
int n, m;
pair<int, int> p[N];
 void build(int s, int e, int v)
{
 if (e - s == 1)
  return;
 seg[v].L = used++;
 seg[v].R = used++;
 int mid = (s + e) / 2;
 build(s, mid, seg[v].L);
 build(mid, e, seg[v].R);
}
 void merge(node &a, node &b, node &c)
{
 a.all = max(max(b.all, c.all), b.suf + c.pre);
  a.pre = b.pre;
 if (b.full)
  a.pre += c.pre;
  a.suf = c.suf;
 if (c.full)
  a.suf += b.suf;
  if (b.full && c.full)
  a.full = 1;
 else
  a.full = 0;
}
 int on(int ind, int s, int e, int v)
{
 if (ind < s || ind >= e)
  return v;
 int u = used++;
 if (e - s == 1)
 {
  seg[u].all = seg[u].pre = seg[u].suf = 1;
  seg[u].full = 1;
  return u;
 }
 int mid = (s + e) / 2;
 seg[u].L = on(ind, s, mid, seg[v].L);
 seg[u].R = on(ind, mid, e, seg[v].R);
 merge(seg[u], seg[seg[u].L], seg[seg[u].R]);
 return u;
}
 node get(int l, int r, int s, int e, int v)
{
 if (l >= e || r <= s)
  return empt;
 if (l <= s && e <= r)
  return seg[v];
 int mid = (s + e) / 2;
 node a = get(l, r, s, mid, seg[v].L);
 node b = get(l, r, mid, e, seg[v].R);
 node c;
 merge(c, a, b);
 return c;
}
 int main()
{
 empt.full = true;
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> p[i].first;
  p[i].second = i;
 }
 sort(p, p+n, greater<pair<int, int> >());
  build(0, n, used++);
 for (int i=0; i<n; i++)
  root[i] = on(p[i].second, 0, n, i == 0 ? 0 : root[i-1]);
  cin >> m;
 while(m--)
 {
  int l, r, w;
  cin >> l >> r >> w;
  l--;
  int lb = -1, ub = n-1;
  while (ub - lb > 1)
  {
   int mid = (lb + ub) / 2;
   if (get(l, r, 0, n, root[mid]).all >= w)
    ub = mid;
   else
    lb = mid;
  }
  cout << p[ub].first << "\n";
 }
 return 0;
}