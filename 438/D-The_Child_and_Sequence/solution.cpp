#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
 struct node{
 ll sum;
 int mx, ind;
 node()
 {
  sum = 0;
  ind = mx = -1;
 }
};
 int n, q;
node seg[SS], nll;
 void merge(node& a, node& b, node& c)
{
 a.sum = b.sum + c.sum;
 if (b.mx > c.mx)
 {
  a.mx = b.mx;
  a.ind = b.ind;
 }
 else
 {
  a.mx = c.mx;
  a.ind = c.ind;
 }
}
 void fetch(int ind, int val, int s = 0, int e = n, int v = 1)
{
 if (ind < s || ind >= e)
  return;
 if (e - s < 2)
 {
  seg[v].mx = seg[v].sum = val;
  seg[v].ind = ind;
  return;
 }
 int mid = (s + e) / 2;
 fetch(ind, val, s, mid, 2 * v);
 fetch(ind, val, mid, e, 2 * v + 1);
 merge(seg[v], seg[2 * v], seg[2 * v + 1]);
}
 node get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return nll;
 if (l <= s && e <= r)
  return seg[v];
 int mid = (s + e) / 2;
 node a = get(l, r, s, mid, 2 * v);
 node b = get(l, r, mid, e, 2 * v + 1);
 node c;
 merge(c, a, b);
 return c;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> q;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  fetch(i, t);
 }
 while (q--)
 {
  int t;
  cin >> t;
  if (t == 1)
  {
   int l, r;
   cin >> l >> r;
   l--;
   cout << get(l, r).sum << "\n";
  }
  else if (t == 2)
  {
   int l, r, x;
   cin >> l >> r >> x;
   l--;
   while (get(l, r).mx >= x)
   {
    node a = get(l, r);
    fetch(a.ind, a.mx % x);
   }
  }
  else
  {
   int ind, x;
   cin >> ind >> x;
   ind--;
   fetch(ind, x);
  }
 }
  return 0;
}