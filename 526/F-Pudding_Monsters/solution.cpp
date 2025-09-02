#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 3e5 + 7;
const int SS = 4 * N;
const int INF = 1e9 + 7;
 int seg[SS], num[SS], lazy[SS];
int a[N];
int n;
stack<int> mn, mx;
 void update(int v, int val)
{
 seg[v] += val;
 lazy[v] += val;
}
 void shift(int v)
{
 update(2 * v, lazy[v]);
 update(2 * v + 1, lazy[v]);
 lazy[v] = 0;
}
 void merge(int v)
{
 seg[v] = min(seg[2 * v], seg[2 * v + 1]);
 num[v] = 0;
 if (seg[v] == seg[2 * v])
  num[v] += num[2 * v];
 if (seg[v] == seg[2 * v + 1])
  num[v] += num[2 * v + 1];  
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  num[v] = 1;
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 merge(v);
}
 void add(int l, int r, int val, int s = 0, int e = n, int v = 1)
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
 merge(v);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  int r, c;
  cin >> r >> c;
  r--, c--;
  a[c] = r;
 }
 build();
 mn.push(n);
 mx.push(n);
 ll ans = 0;
 for (int i=n-1; i>=0; i--)
 {
  int cnt = 0;
  while (mx.top() != n && a[mx.top()] < a[i])
  {
   add(i, mx.top(), a[mx.top()] - cnt);
   cnt = a[mx.top()];
   mx.pop();
  }
  add(i, mx.top(), a[i] - cnt);
  mx.push(i);
   cnt = 0;
  while (mn.top() != n && a[mn.top()] > a[i])
  {
   add(i, mn.top(), cnt - a[mn.top()]);
   cnt = a[mn.top()];
   mn.pop();
  }
  add(i, mn.top(), cnt - a[i]);
  mn.push(i);
    add(i+1, n, -1);
   ans += (seg[1] == 0 ? num[1] : 0) - i;
 }
 cout << ans << "\n";
 return 0;
}