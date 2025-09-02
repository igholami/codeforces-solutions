#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
pair<ll, int> p[N];
ll h[N];
int seg[4 * N], ans[N];
int n;
 void update(int ind, int val, int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  seg[v] = val;
  return;
 }
 int mid = (s + e) / 2;
 if (ind < mid)
  update(ind, val, s, mid, 2 * v);
 else
  update(ind, val, mid, e, 2 * v + 1);
 seg[v] = max(seg[2 * v], seg[2 * v + 1]);
}
int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
  return seg[v];
 if (l >= e || r <= s)
  return 0;
 int mid = (s + e) / 2;
 return max(get(l, r, s, mid, 2 * v), get(l, r, mid, e, 2 * v + 1));
}
int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> p[i].first >> h[i];
  p[i].second = i;
 }
 sort(p, p+n);
 for (int i=n-1; i>=0; i--)
 {
  update(i, i);
  int pos = lower_bound(p, p+n, make_pair(p[i].first + h[p[i].second], 0)) - p;
  int mx = get(i, pos);
  ans[p[i].second] = mx - i + 1;
  update(i, mx);
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
}