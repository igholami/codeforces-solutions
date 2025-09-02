#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 2e5 + 7;
const int SS = 4 * N;
 struct node{
 ll odd, even, sum, lazy;
 node()
 {
  odd = even = sum = lazy = 0;
 }
};
 node seg[SS];
int n;
 void update(int v, int s, int e, ll val)
{
 seg[v].odd += val;
 if ((e - s) % 2 == 1)
  seg[v].sum += val;
 seg[v].lazy += val;
}
 void shift(int v, int s, int e)
{
 int mid = (s + e) / 2;
 update(2 * v, s, mid, seg[v].lazy);
 update(2 * v + 1, mid, e, seg[v].lazy);
 seg[v].lazy = 0;
}
 node merge(node a, node b, int s, int mid, int e)
{
 node res;
 if ((mid - s) % 2 == 0)
 {
  res.odd = min(a.odd, b.odd - a.sum);
  res.even = min(a.even, b.even + a.sum);
 }
 else
 {
  res.odd = min(a.odd, b.even + a.sum);
  res.even = min(a.even, b.odd - a.sum);
 }
 res.sum = b.sum;
 if ((e - mid) % 2 == 0)
  res.sum += a.sum;
 else
  res.sum -= a.sum;
 return res;
}
 void add(int l, int r, ll val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, s, e, val);
  return;
 }
 shift(v, s, e);
 int mid = (s + e) / 2;
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
 seg[v] = merge(seg[2 * v], seg[2 * v + 1], s, mid, e);
}
 node get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return node();
 if (l <= s && e <= r)
 {
  return seg[v];
 }
 shift(v, s, e);
 int mid = (s + e) / 2;
 node a = get(l, r, s, mid, 2 * v);
 node b = get(l, r, mid, e, 2 * v + 1);
 if (r <= mid)
  return a;
 else if (l >= mid)
  return b;
 return merge(a, b, max(s, l), mid, min(r, e));
}
int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  add(i, i+1, x);
 }
 int q;
 cin >> q;
 while (q--)
 {
  int t, l, r;
  cin >> t >> l >> r;
  r++;
  if (t == 1)
  {
   int x; cin >> x;
   add(l, r, x);
  }
  else
  {
   node res = get(l, r);
   if (res.odd >= 1 && res.even >= 0 && res.sum == (r - l) % 2)
    cout << 1 << "\n";
   else
    cout << 0 << "\n";
  }
 }
 return 0;
}