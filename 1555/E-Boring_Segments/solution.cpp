#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 7;
const int SS = 4 * N;
const int INF = 1e9 + 7;
 int mn[SS];
int lazy[SS];
 int n, m;
int l[N], r[N], w[N], ind[N];
 bool cmp(int x, int y) {
 return w[x] < w[y];
}
 void shift(int v) {
 if (lazy[v] != 0) {
  mn[2 * v] = lazy[2 * v] = lazy[v];
  mn[2 * v + 1] = lazy[2 * v + 1] = lazy[v];
  lazy[v] = 0;
 }
}
 void add(int l, int r, int x, int s = 0, int e = n, int v = 1) {
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  mn[v] = lazy[v] = x;
  return;
 }
 int mid = (s + e) / 2;
 shift(v);
 add(l, r, x, s, mid, 2 * v);
 add(l, r, x, mid, e, 2 * v + 1);
 mn[v] = min(mn[2 * v], mn[2 * v + 1]);
}
  int main() {
 cin >> m >> n;
 n--;
 for (int i=0; i<m; i++)
 {
  cin >> l[i] >> r[i] >> w[i];
  l[i]--;
  r[i]--;
  ind[i] = i;
 }
 sort(ind, ind+m, cmp);
 int ans = INF;
 for (int i=0; i<m; i++)
 {
  add(l[ind[i]], r[ind[i]], w[ind[i]]);
  if (mn[1] != 0)
   ans = min(ans, w[ind[i]] - mn[1]);
 }
 cout << ans << "\n";
   return 0;
}