//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long LL;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define sz(x) ((int)(x).size())
 const int maxn = 2001;
 struct node {
 short int arr[maxn];
 short int &operator[](int i) {
  return arr[i];
 }
};
 int a[maxn][maxn];
int cx, cy, n, m, q;
node seg[maxn * 4], I;
 node marg(node L, node R) {
 node ret;
 for (int i = 0; i < n; i++)
  ret[i] = R[L[i]];
 return ret;
}
void push(int id) {
 seg[id] = marg(seg[id << 1 | 0],
   seg[id << 1 | 1]);
}
  node get(int st, int en, int l = 0, int r = m, int id = 1) {
 if (en <= l or r <= en)
  return I;
 if (l <= st and en <= r)
  return seg[id];
 int mid = (l + r) >> 1;
 return marg(get(st, en, l, mid, id >> 1 | 0),
   get(st, en, mid, r, id >> 1 | 1));
}
 int get_perm(int u, int c) {
 int l = 0;
 int v = u;
 do {
  v = seg[1][v];
  l++;
 } while (v != u);
 c %= l;
 for (int i = 0; i < c; i++)
  u = seg[1][u];
 return u;
}
 void query(int cnt) {
 if (cy + cnt < m) {
  cy += cnt;
  cx = get(cy, cy + cnt)[cx];
  return;
 }
 cnt -= m - cy;
 cx = get(cy, m)[cx];
 cy = 0;
 cx = get_perm(cx, cnt / m);
 query(cnt % m);
}
 int get_min(int i, int j) {
 if (i == -1) i = m - 1;
 if (i == m) i = 0;
 if (j == m) j = 0;
 int res = i;
 for (int k = -1; k <= +1; k++) {
  int kk = (i + k + n) % n;
  if (a[kk][j] < a[res][j])
   res = kk;
 }
 return res;
}
 void update(int x, int y, int l = 0, int r = m, int id = 1) {
 if (y < l or r <= y)
  return;
 if (r - l == 1) {
  for (int j = x - 1; j <= x + 1; j++)
   seg[id][j] = get_min(j, y + 1);
  return;
 }
 int mid = (l + r) >> 1;
 update(x, y, l, mid, id<<1|0);
 update(x, y, mid, r, id<<1|1);
 push(id);
}
 void build(int l = 0, int r = n, int id = 1) {
 if (r - l == 1) {
  for (int j = 0; j < n; j++)
   seg[id][j] = get_min(j, l + 1);
  return;
 }
 int mid = (l + r) >> 1; 
 build(l, mid, id << 1 | 0);
 build(mid, r, id << 1 | 1);
 push(id);
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 for (int i = 0; i < n; i++)
  I[i] = i;
 cin >> n >> m;
 for (int i = 0; i < n; i++)
  for (int j = 0; j < m; j++)
   cin >> a[i][j];
 build();
 cin >> q;
 while (q--) {
  string quer;
  cin >> quer;
  if (quer == "move") {
   int k;
   cin >> k;
   query(k);
   cout << cx + 1 << ' ' << cy + 1 << '\n';
  }
  else {
   int fi, se, th;
   cin >> fi >> se >> th;
   fi--, se--;
   a[fi][se] = th;
   se--;
   if (se < 0)
    se += m;
   update(fi, se);
  }
 }
 return 0;
}