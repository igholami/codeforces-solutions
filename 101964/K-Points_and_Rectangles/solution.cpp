//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 struct ordered_set {
 vector<int> vec;
 vector<int> fen;
  void init() {
  sort(all(vec));
  vec.resize(unique(all(vec)) - vec.begin());
  //fen = new int[sz(vec) + 1];
  fen.resize(sz(vec) + 1);
 }
  void insert(int num, int val) {
  add(lower_bound(all(vec), num) - vec.begin(), val);
 }
  int count(int st, int en) {
  return get(lower_bound(all(vec), st) - vec.begin(),
    lower_bound(all(vec), en) - vec.begin());
 }
  void add(int idx, int val) {
  for (idx++; idx <= sz(vec); idx += idx & -idx)
   fen[idx] += val;
 }
  int get(int idx) {
  int sum = 0;
  for (; idx; idx -= idx & -idx)
   sum += fen[idx];
  return sum;
 }
  int get(int st, int en) {
  return get(en) - get(st);
 }
 };
 const int maxn = 2e5 + 10;
ordered_set pseg[maxn << 2],
 rseg[maxn << 2];
int x[maxn],
 y[maxn],
 xx[maxn],
 yy[maxn],
 ty[maxn];
vector<int> xall;
LL ans;
 void point_inc(int idx, int y, int l = 0, int r = sz(xall), int id = 1) {
 if (idx < l or idx >= r)
  return;
 pseg[id].insert(y, +1);
 if (r - l == 1)
  return;
 int mid = (l + r) >> 1;
 point_inc(idx, y, l, mid, id << 1 | 0);
 point_inc(idx, y, mid, r, id << 1 | 1);
}
 int point_get(int st, int en, int y, int yy, int l = 0, int r = sz(xall), int id = 1) {
 if (st >= r or en <= l)
  return 0;
 if (st <= l and r <= en)
  return pseg[id].count(y, yy);
 int mid = (l + r) >> 1;
 return point_get(st, en, y, yy, l, mid, id << 1 | 0)
  + point_get(st, en, y, yy, mid, r, id << 1 | 1);
}
 void rect_inc(int st, int en, int y, int yy, int l = 0, int r = sz(xall), int id = 1) {
 if (st >= r or en <= l)
  return;
 if (st <= l and r <= en) {
  rseg[id].insert(y, +1);
  rseg[id].insert(yy, -1);
  return;
 }
 int mid = (l + r) >> 1;
 rect_inc(st, en, y, yy, l, mid, id << 1 | 0);
 rect_inc(st, en, y, yy, mid, r, id << 1 | 1);
}
 int rect_get(int idx, int y, int l = 0, int r = sz(xall), int id = 1) {
 if (idx < l or r <= idx)
  return 0;
 if (r - l == 1)
  return rseg[id].count(0, y + 1);
 int mid = (l + r) >> 1;
 return rect_get(idx, y, l, mid, id << 1 | 0)
  + rect_get(idx, y, mid, r, id << 1 | 1)
  + rseg[id].count(0, y + 1);
}
 void point_pre(int idx, int y, int l = 0, int r = sz(xall), int id = 1) {
 if (idx < l or idx >= r)
  return;
 pseg[id].vec.PB(y);
 if (r - l == 1)
  return;
 int mid = (l + r) >> 1;
 point_pre(idx, y, l, mid, id << 1 | 0);
 point_pre(idx, y, mid, r, id << 1 | 1);
}
 void rect_pre(int st, int en, int y, int yy, int l = 0, int r = sz(xall), int id = 1) {
 if (st >= r or en <= l)
  return;
 if (st <= l and r <= en) {
  rseg[id].vec.PB(y);
  rseg[id].vec.PB(yy);
  return;
 }
 int mid = (l + r) >> 1;
 rect_pre(st, en, y, yy, l, mid, id << 1 | 0);
 rect_pre(st, en, y, yy, mid, r, id << 1 | 1);
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 int q;
 cin >> q;
 for (int i = 0; i < q; i++) {
  cin >> ty[i];
  if (ty[i] == 1)
   cin >> x[i] >> y[i];
  else
   cin >> x[i] >> y[i] >> xx[i] >> yy[i];
  xall.PB(x[i]);
  xall.PB(xx[i]);
 }
 sort(all(xall));
 xall.resize(unique(all(xall)) - xall.begin());
 for (int i = 0; i < q; i++) {
  x[i] = lower_bound(all(xall), x[i]) - xall.begin();
  xx[i] = upper_bound(all(xall), xx[i]) - xall.begin();
  if (ty[i] == 1)
   point_pre(x[i], y[i]);
  else
   rect_pre(x[i], xx[i], y[i], yy[i] + 1);
 }
 for (int i = 0; i < maxn * 4; i++)
  rseg[i].init(), pseg[i].init();
 for (int i = 0; i < q; i++) {
  if (ty[i] == 1) {
   ans += rect_get(x[i], y[i]);
   point_inc(x[i], y[i]);
  }
  else {
   ans += point_get(x[i], xx[i], y[i], yy[i] + 1);
   rect_inc(x[i], xx[i], y[i], yy[i] + 1);
  }
  cout << ans << '\n';
 }
 return 0;
}