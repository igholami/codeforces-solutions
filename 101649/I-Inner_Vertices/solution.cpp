//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef pair<int, int> pii;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define smin(x, y) x = min(x, y)
#define smax(x, y) x = max(x, y)
 const int maxn = 4e5 + 10;
int fen[maxn],
 mnd[maxn],
 mnl[maxn],
 mxu[maxn],
 mxr[maxn];
pii p[maxn];
int n;
vector<int> all,
 qadd[maxn],
 qrem[maxn];
 void inc(int idx, int val) {
 for (idx++; idx < maxn; idx += idx & -idx)
  fen[idx] += val;
}
 int get(int idx) {
 int ans = 0;
 for (; idx; idx -= idx & -idx)
  ans += fen[idx];
 return ans;
}
 int get(int l, int r) {
 return get(r) - get(l);
}
 int get_id(int val) {
 return lower_bound(all(all), val) - all.begin();
}
 pii get_id(pii x) {
 return MP(get_id(x.L), get_id(x.R));
}
 int main() {
 ifstream cin("inner.in");
 ofstream cout("inner.out");
 cin >> n;
 for (int i = 0; i < n; i++) {
  cin >> p[i].L >> p[i].R;
  all.PB(p[i].L);
  all.PB(p[i].R);
 }
 sort(all(all));
 all.resize(unique(all(all)) - all.begin());
 for (int i = 0; i < n; i++)
  p[i] = get_id(p[i]);
 fill(mnd, mnd + maxn, sz(all));
 fill(mnl, mnl + maxn, sz(all));
 fill(mxu, mxu + maxn, -1);
 fill(mxr, mxr + maxn, -1);
 for (int i = 0; i < n; i++) {
  smin(mnd[p[i].L], p[i].R);
  smax(mxu[p[i].L], p[i].R);
  smin(mnl[p[i].R], p[i].L);
  smax(mxr[p[i].R], p[i].L);
 }
 for (int i = 0; i < sz(all); i++)
  if (~mxu[i]) {
   qadd[mnd[i]].PB(i);
   qrem[mxu[i]].PB(i);
  }
 LL ans = 0;
 for (int i = 0; i < sz(all); i++) {
  for (auto id : qadd[i])
   inc(id, +1);
  if (~mxr[i])
   ans += get(mnl[i], mxr[i] + 1);
  for (auto id : qrem[i])
   inc(id, -1);
 }
 cout << ans << endl;
 return 0;
}