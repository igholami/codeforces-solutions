#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
const int SS = 4 * N;
 int cnt[SS], add[SS];
int n, m, d, l;
int x[N];
 void update(int l, int r, int val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  add[v] += val;
  return;
 }
 int mid = (s + e) / 2;
 update(l, r, val, s, mid, 2 * v);
 update(l, r, val, mid, e, 2 * v + 1);
 cnt[v] = 0;
 cnt[v] += add[2 * v] == 0 ? cnt[2 * v] : mid - s;
 cnt[v] += add[2 * v + 1] == 0 ? cnt[2 * v + 1] : e - mid;
}
 void doJob(int p, int val)
{
 int lw = lower_bound(x, x+n, p-l) - x;
 int hi = upper_bound(x, x+n, p+l) - x;
 update(lw, hi, val);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> d >> l;
 for (int i=1; i<n; i++)
  cin >> x[i];
 while (m--)
 {
  int p; cin >> p;
  doJob(p, 1);
 }
 cout << (add[1] ? n : cnt[1]) << "\n";
 while (d--)
 {
  int p, q;
  cin >> p >> q;
  doJob(p, -1);
  doJob(q, 1);
  cout << (add[1] ? n : cnt[1]) << "\n";
 }
 return 0;
}