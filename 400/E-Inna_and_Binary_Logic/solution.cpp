#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
const int LG = 20;
ll seg[SS][LG], suf[SS][LG], pre[SS][LG];
int n, m;
 void update(int ind, int bit, bool val, int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  seg[v][bit] = pre[v][bit] = suf[v][bit] = val;
  return;
 }
 int mid = (s + e) / 2;
 if (ind < mid)
  update(ind, bit, val, s, mid, 2 * v);
 else
  update(ind, bit, val, mid, e, 2 * v + 1);
  pre[v][bit] = pre[2 * v][bit];
 if (pre[2 * v][bit] == mid - s)
  pre[v][bit] += pre[2 * v + 1][bit];
  suf[v][bit] = suf[2 * v + 1][bit];
 if (suf[2 * v + 1][bit] == e - mid)
  suf[v][bit] += suf[2 * v][bit];
  seg[v][bit] = seg[2 * v][bit] + seg[2 * v + 1][bit] + suf[2 * v][bit] * pre[2 * v + 1][bit];
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  for (int j=0; j<LG; j++)
   update(i, j, (t >> j) & 1);
 }
 while (m--)
 {
  int p, v;
  cin >> p >> v;
  p--;
  ll ans = 0;
  for (int i=0; i<LG; i++)
  {
   update(p, i, (v >> i) & 1);
   ans += seg[1][i] * (1 << i);
  }
  cout << ans << "\n";
 }
 return 0;
}