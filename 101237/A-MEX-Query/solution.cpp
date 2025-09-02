//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef pair<int, int> pii;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
 const int maxn = 1e6 + 10,
   maxval = 1e6 + 10;
const int inf = 1e7;
pii seg[maxn * 4];
vector<int> vec[maxn];
int n, q;
pair<pii, int> quer[maxn];
int ans[maxn];
 int lowlow(int val) {
 return lower_bound(quer, quer + q, MP(pii(val + 1, -1), -1)) - quer;
}
 void build(int l = 0, int r = q, int id = 1) {
 if (r - l == 1) {
  seg[id].L = quer[l].L.R;
  seg[id].R = l;
  return;
 }
 int mid = (l + r) >> 1;
 build(l, mid, id << 1 | 0);
 build(mid, r, id << 1 | 1);
 seg[id] = min(seg[id << 1 | 0],
   seg[id << 1 | 1]);
}
 pii get_min(int st, int en, int l = 0, int r = q, int id = 1) {
 if (st >= r or en <= l)
  return pii(inf, -1);
 if (st <= l and r <= en)
  return seg[id];
 int mid = (l + r) >> 1;
 return min(get_min(st, en, l, mid, id << 1 | 0),
   get_min(st, en, mid, r, id << 1 | 1));
}
 void remove(int idx, int l = 0, int r = q, int id = 1) {
 if (idx < l or idx >= r)
  return;
 if (r - l == 1) {
  seg[id].L = inf;
  return;
 }
 int mid = (l + r) >> 1;
 remove(idx, l, mid, id << 1 | 0);
 remove(idx, mid, r, id << 1 | 1);
 seg[id] = min(seg[id << 1 | 0],
   seg[id << 1 | 1]);
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 memset(ans, -1, sizeof ans);
 cin >> n;
 for (int i = 0; i < n; i++) {
  int x;
  cin >> x, vec[x].PB(i);
 }
 cin >> q;
 for (int i = 0; i < q; i++) {
  cin >> quer[i].L.L >> quer[i].L.R;
  quer[i].L.L--;
  quer[i].R = i;
 }
 sort(quer, quer + q);
 build();
 for (int i = 0; i < maxval; i++) {
  int prv = -1;
  vec[i].PB(n + 1);
  for (auto cur : vec[i]) {
   while (true) {
    auto qid = get_min(lowlow(prv), q);
    if (qid.L <= cur) {
     ans[quer[qid.R].R] = i;
     remove(qid.R);
    }
    else
     break;
   }
   prv = cur;
  }
 }
 for (int i = 0; i < q; i++)
  cout << ans[i] << '\n';
 return 0;
}