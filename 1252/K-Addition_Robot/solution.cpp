#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const int SS = 4 * N;
const int MOD = 1e9 + 7;
 struct Node{
 int a, b;
 int A, B;
 bool lazy;
};
 string in;
Node seg[SS], zero;
int n, m;
 Node merge(Node x, Node y)
{
 Node res;
 res.a = (1LL * y.a * x.a + 
   1LL * y.b * x.A) % MOD;
 res.b = (1LL * y.a * x.b + 
   1LL * y.b * x.B) % MOD;
 res.A = (1LL * y.A * x.a + 
   1LL * y.B * x.A) % MOD;
 res.B = (1LL * y.A * x.b + 
   1LL * y.B * x.B) % MOD;
 return res;
}
 void update(Node& x)
{
 swap(x.B, x.a);
 swap(x.A, x.b);
 x.lazy ^= 1;
}
 void shift(int v)
{
 if (!seg[v].lazy)
  return;
 update(seg[2*v]);
 update(seg[2*v+1]);
 seg[v].lazy ^= 1;
}
 void flip(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(seg[v]);
  return;
 }
 shift(v);
 int mid = (s + e) / 2;
 flip(l, r, s, mid, 2 * v);
 flip(l, r, mid, e, 2 * v + 1);
 seg[v] = merge(seg[2*v], seg[2*v+1]);
}
 Node get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return zero;
 if (l <= s && e <= r)
  return seg[v];
 shift(v);
 int mid = (s + e) / 2;
 Node x = get(l, r, s, mid, 2 * v);
 Node y = get(l, r, mid, e, 2 * v + 1);
 return merge(x, y);
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  Node &c = seg[v];
  c.a = c.B = 1;
  if (in[s] == 'A') 
   c.b = 1;
  else 
   c.A = 1;
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 seg[v] = merge(seg[2 * v], seg[2 * v + 1]);
}
 int main()
{
 ios::sync_with_stdio(false);
  zero.a = 1;
 zero.B = 1;
  cin >> n >> m;
 cin >> in;
 build();
 while (m--)
 {
  int t, l, r;
  cin >> t >> l >> r;
  l--;
  if (t == 1)
  {
   flip(l, r);
  }
  else
  {
   Node res = get(l, r);
   int a, b;
   cin >> a >> b;
   cout << (1LL * a * res.a + 1LL * b * res.b) % MOD << " ";
   cout << (1ll * a * res.A + 1LL * b * res.B) % MOD << "\n";
  }
 }
   return 0;
}