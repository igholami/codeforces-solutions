#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 6e5 + 7;
const int SS = 4 * N;
const ll INF = 1e18;
 int cnt;
ll x[N];
ll a[N], l[N], r[N], ind[N];
ll dp[N][2];
 bool cmp(int x, int y) {
 return r[x] < r[y];
}
 struct Seg {
 ll lazy[SS];
 ll val[SS];
  void update(int v, ll value) {
  lazy[v] += value;
  val[v] += value;
 }
  void shift(int v) {
  update(2 * v, lazy[v]);
  update(2 * v + 1, lazy[v]);
  lazy[v] = 0;
 }
  void merge(int v) {
  val[v] = min(val[2 * v], val[2 * v + 1]);
 }
  void add(int l, int r, ll x, int s = 0, int e = cnt, int v = 1) {
  if (s >= r || e <= l)
   return;
  if (l <= s && e <= r)
  {
   update(v, x);
   return;
  }
  shift(v);
  int mid = (s + e) / 2;
  add(l, r, x, s, mid, 2 * v);
  add(l, r, x, mid, e, 2 * v + 1);
  merge(v);
 }
  ll mn(int l, int r, int s = 0, int e = cnt, int v = 1) {
  if (s >= r || e <= l)
   return INF;
  if (l <= s && e <= r)
   return val[v];
  shift(v);
  int mid = (s + e) / 2;
  ll res = INF;
  res = min(mn(l, r, s, mid, 2 * v), res);
  res = min(mn(l, r, mid, e, 2 * v + 1), res);
  return res;
 }
  void set(int ind, ll x) {
  add(ind, ind + 1, x - mn(ind, ind+1));
 }
  void set_mn(int ind, ll x) {
  add(ind, ind + 1, min(x - mn(ind, ind+1), 0ll));
 }
} seg[2];
 void solve() {
 int n, m;
 cin >> n >> m;
 cnt = 0;
 x[cnt++] = -INF;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  x[cnt++] = a[i];
 }
 for (int i=0; i<m; i++)
 {
  cin >> l[i] >> r[i];
  // r[i]++;
  x[cnt++] = l[i];
  x[cnt++] = r[i];
 }
 sort(x, x+cnt);
 cnt = unique(x, x+cnt) - x;
 for (int i=0; i<n; i++)
  a[i] = lower_bound(x, x+cnt, a[i]) - x;
 for (int i=0; i<m; i++)
 {
  l[i] = lower_bound(x, x+cnt, l[i]) - x;
  r[i] = lower_bound(x, x+cnt, r[i]) - x;
  ind[i] = i;
 }
 for (int i=0; i<cnt; i++)
 {
  seg[0].set(i, 0);
  seg[1].set(i, 0);
 }
 sort(ind, ind+m, cmp);
 sort(a, a+n);
 dp[0][0] = dp[0][1] = 0;
 ll last_l = 0;
 int p = 0, q = 0;
 for (int i=1; i<cnt; i++) {
  seg[0].add(0, i, 2 * (x[i] - x[i-1]));
  seg[1].add(0, i, 1 * (x[i] - x[i-1]));
  dp[i][0] = min(INF, dp[i-1][0] + x[i] - x[i-1]);
  dp[i][1] = min(INF, dp[i-1][1] + 2 * (x[i] - x[i-1]));
  ll best = min(dp[last_l][0], dp[last_l][1]);
  seg[0].set(i, best);
  seg[1].set(i, best);
  bool found = false;
  while (p < n && a[p] == i) {
   dp[i][0] = seg[0].mn(0, i+1);
   dp[i][1] = seg[1].mn(0, i+1);
   seg[0].set_mn(i, dp[i][0]);
   seg[1].set_mn(i, dp[i][1]);
   last_l = i;
   ll best = min(dp[last_l][0], dp[last_l][1]);
   seg[0].set_mn(i, best);
   seg[1].set_mn(i, best);
   p++;
   found = true;
  }
  while (q < m && r[ind[q]] == i) {
   last_l = max(last_l, l[ind[q]]);
   q++;
  }
 }
 ll best = INF;
 // for (int i=0; i<cnt; i++) {
 //  cout << x[i] << " " << dp[i][0] << " " << dp[i][1] << " &\n";
 // }
 for (int i=last_l; i<cnt; i++)
  best = min(best, min(dp[i][0], dp[i][1]));
 cout << best << "\n";
}
 int main() {
 int CNT = 0;
 if (!CNT)
  cin >> CNT;
 while(CNT--) {
  solve();
 }
}