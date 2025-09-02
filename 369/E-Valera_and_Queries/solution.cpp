#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e6 + 7;
const int M = 20 + 1;
 pair<int, int> p[N];
int n, q;
int t[N];
int seg[M][N];
 void build(int d = 0, int l = 0, int r = n)
{
 if (r - l <= 1)
 {
  seg[d][l] = p[l].second;
  return;
 }
 int mid = (l + r) / 2;
 build(d+1, l, mid);
 build(d+1, mid, r);
 merge(seg[d+1] + l, seg[d+1] + mid,
   seg[d+1] + mid, seg[d+1] + r,
   seg[d] + l);
}
 int query(int l, int r, int val, int d = 0, int s = 0, int e = n)
{
 if (l <= s && e <= r)
  return lower_bound(seg[d] + s, seg[d] + e, val) - (seg[d] + s);
 if (l >= e || r <= s)
  return 0;
 int mid = (s + e) / 2;
 return query(l, r, val, d+1, s, mid) + query(l, r, val, d+1, mid, e);
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> n >> q;
  for (int i=0; i<n; i++)
  cin >> p[i].first >> p[i].second;
  sort(p, p+n);
  build();
  while (q--)
 {
  int k;
  cin >> k;
  for (int i=1; i<=k; i++)
   cin >> t[i];
  t[0] = 0;
  t[k+1] = N;
  int ans = n;
  for (int i=0; i<=k; i++)
  {
   int l = t[i], r = t[i+1];
   int st = lower_bound(p, p+n, make_pair(l+1, 0)) - p;
   int ed = lower_bound(p, p+n, make_pair(r, 0)) - p;
   if (st < ed)
    ans -= query(st, ed, r);
  }
  cout << ans << "\n";
 }
 return 0;
}