#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int SS = 4 * N;
const int LG = 32;
 struct node{
 ll base[64];
 int sz, lazy;
} empty;
 node seg[SS];
int n, q;
 inline void gaussian(node &v)
{
 int r = 0;
 for (int i=LG-1; i>=0; i--)
 {
  for (int j = r; j < v.sz; j++)
   if ((v.base[j] >> i) & 1)
   {
    swap(v.base[r], v.base[j]);
    for (int k=0; k<v.sz; k++)
     if (k != r && ((v.base[k] >> i) & 1))
      v.base[k] ^= v.base[r];
    r++;
    break;
   }
 }
 v.sz = r;
}
 inline void update(ll val, int s, int e, int v)
{
 for (int i=0; i<seg[v].sz; i++)
  if (seg[v].base[i] & 1)
   seg[v].base[i] ^= val;
 if (val & 1)
  seg[v].base[seg[v].sz++] = val;
 seg[v].lazy ^= val;
}
 inline void shift(int s, int e, int v)
{
 int mid = (s + e) / 2;
 update(seg[v].lazy, s, mid, 2 * v);
 update(seg[v].lazy, mid, e, 2 * v + 1);
 seg[v].lazy = 0;
}
 inline node merge(node a, node b)
{
 node res;
 res.lazy = 0;
 res.sz = a.sz + b.sz;
 for (int i=0; i<a.sz; i++)
  res.base[i] = a.base[i];
 for (int i=0; i<b.sz; i++)
  res.base[i+a.sz] = b.base[i];
 for (int x = 0; x < 2; x++)
 {
  for (int i = 0; i < a.sz; i++)
  {
   int val = a.base[i];
   for (int j = 0; j < res.sz; j++)
    if (val & res.base[j] & -res.base[j])
     val ^= res.base[j];
   if (val)
    res.base[res.sz++] = val;
  }
  swap(a, b);
 }
 return res;
}
 void xort(int l, int r, ll val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(val, s, e, v);
  return;
 }
 shift(s, e, v);
 int mid = (s + e) / 2;
 xort(l, r, val, s, mid, 2 * v);
 xort(l, r, val, mid, e, 2 * v + 1);
 seg[v] = merge(seg[2 * v], seg[2 * v + 1]);
}
 node get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return empty;
 if (l <= s && e <= r)
  return seg[v];
 shift(s, e, v);
 int mid = (s + e) / 2;
 auto A = get(l, r, s, mid, 2 * v);
 auto B = get(l, r, mid, e, 2 * v + 1);
 return merge(A, B);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> q;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  x = (x << 1) ^ 1;
  xort(i, i+1, x);
 }
 while (q--)
 {
  int t, l, r;
  cin >> t >> l >> r;
  l--;
  if (t == 1)
  {
   ll x; cin >> x;
   xort(l, r, x << 1);
  }
  else
  {
   auto tmp = get(l, r);
   for (int i=0; i<tmp.sz; i++)
    if (tmp.base[i] & 1)
     tmp.base[i] ^= 1;
   gaussian(tmp);
   cout << (1LL << tmp.sz) << "\n";
  }
 }
 return 0;
}