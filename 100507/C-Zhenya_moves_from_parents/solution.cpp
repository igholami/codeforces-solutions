#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
const int SS = 4 * N;
 #define X first
#define Y second
 pair<string, pair<int, int> > a[N];
int p[N];
ll seg[SS], add[SS];
int n;
 void modif(int l , int r, int val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  seg[v] += val;
  add[v] += val;
  return;
 }
 int mid = (s + e) / 2;
 modif(l, r, val, s, mid, 2 * v);
 modif(l, r, val, mid, e, 2 * v + 1);
 seg[v] = min(seg[2 * v], seg[2 * v + 1]) + add[v];
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  string s, t;
  int val;
  cin >> val >> s >> t;
  swap(s[0], s[3]);
  swap(s[1], s[4]);
  a[i] = {s+t, {val, i}};
 }
 sort(a, a+n);
 for (int i=0; i<n; i++)
  p[a[i].Y.Y] = i;
 for (int i=0; i<n; i++)
 {
  modif(p[i], n, a[p[i]].Y.X);
  cout << min(seg[1], 0ll) << "\n";
 }
  return 0;
}