#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 21;
const ll INF = 1e15 + 7;
ll a[N];
ll seg[LG][N];
ll n, k;
 void build(int s = 0, int e = n+1, int d = 0)
{
 if (e - s == 1)
 {
  seg[d][s] = a[s];
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, d+1);
 build(mid, e, d+1);
 merge(seg[d+1] + s, seg[d+1] + mid, seg[d+1] + mid, seg[d+1] + e, seg[d] + s);
}
 int smaller(int l, int r, ll val, int s = 0, int e = n+1, int d = 0)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return lower_bound(seg[d] + s, seg[d] + e, val) - (seg[d] + s);
 int mid = (s + e) / 2;
 int res = 0;
 res += smaller(l, r, val, s, mid, d+1);
 res += smaller(l, r, val, mid, e, d+1);
 return res;
}
 bool valid(ll x)
{
 ll res = 0;
 for (int i=1; i<=n; i++)
  res += smaller(0, i, a[i] - x + 1);
 return res >= k;
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i+1];
 for (int i=0; i<n; i++)
  a[i+1] += a[i];
 build();
 ll l = -INF, r = INF;
 while (r - l > 1)
 {
  ll mid = (l + r) / 2;
  if (valid(mid))
   l = mid;
  else
   r = mid;
 }
 cout << l << "\n";
 return 0;
}