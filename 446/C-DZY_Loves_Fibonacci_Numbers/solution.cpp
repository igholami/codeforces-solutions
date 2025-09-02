#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 7;
const int SEG = 4 * N;
const int MOD = 1e9 + 9;
 int seg[SEG], lazy[SEG][2];
int fib[N][2], sum[N][2];
int a[N];
int n, m;
 void merge(int v)
{
 seg[v] = (seg[2 * v] + seg[2 * v + 1]) % MOD;
}
 void shift(int v, int l, int r)
{
 int mid = (r + l) / 2;
  int f0 = lazy[v][0];
 int f1 = lazy[v][1];
  lazy[2 * v][0] += f0, lazy[2 * v][0] %= MOD;
 lazy[2 * v][1] += f1, lazy[2 * v][1] %= MOD;
 seg[2 * v] += (1LL * sum[mid - l][0] * f0 % MOD + 1LL * sum[mid - l][1] * f1 % MOD) % MOD, seg[2 * v] %= MOD;
  f0 = (1LL * lazy[v][0] * fib[mid-l][0] % MOD + 1LL * lazy[v][1] * fib[mid-l][1] % MOD) % MOD;
 f1 = (1LL * lazy[v][0] * fib[mid-l+1][0] % MOD + 1LL * lazy[v][1] * fib[mid-l+1][1] % MOD) % MOD;
  lazy[2 * v + 1][0] += f0, lazy[2 * v + 1][0] %= MOD;
 lazy[2 * v + 1][1] += f1, lazy[2 * v + 1][1] %= MOD;
 seg[2 * v + 1] += (1LL * sum[r - mid][0] * f0 % MOD + 1LL * sum[r - mid][1] * f1 % MOD) % MOD, seg[2 * v + 1] %= MOD;
  lazy[v][0] = lazy[v][1] = 0;
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  seg[v] = a[s];
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 merge(v);
}
 void update(int l, int r, int f1, int f2, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
 {
  int nf1 = (1LL * fib[s - l][0] * f1 % MOD + 1LL * fib[s - l][1] * f2 % MOD) % MOD;
  int nf2 = (1LL * fib[s - l + 1][0] * f1 % MOD + 1LL * fib[s - l + 1][1] * f2 % MOD) % MOD;
  seg[v] += (1LL * sum[e-s][0] * nf1 % MOD + 1LL * sum[e-s][1] * nf2 % MOD) % MOD, seg[v] %= MOD;
  lazy[v][0] += nf1, lazy[v][0] %= MOD;
  lazy[v][1] += nf2, lazy[v][1] %= MOD;
  return;
 }
 if (l >= e || r <= s)
  return;
 shift(v, s, e);
 int mid = (s + e) / 2;
 update(l, r, f1, f2, s, mid, 2 * v);
 update(l, r, f1, f2, mid, e, 2 * v + 1);
 merge(v);
}
 int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
  return seg[v];
 if (l >= e || r <= s)
  return 0;
 shift(v, s, e);
 int mid = (s + e) / 2;
 return (get(l, r, s, mid, 2 * v) + get(l, r, mid, e, 2 * v + 1)) % MOD;
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  fib[0][0] = 1;
 fib[1][1] = 1;
 for (int i=2; i<N; i++)
  for (int j=0; j<2; j++)
   fib[i][j] = (fib[i-1][j] + fib[i-2][j]) % MOD;
 for (int i=0; i+1<N; i++)
  for (int j=0; j<2; j++)
   sum[i+1][j] = (sum[i][j] + fib[i][j]) % MOD;
  cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> a[i];
  build();
  while (m--)
 {
  int c, l, r;
  cin >> c >> l >> r;
  l--;
  if (c == 2)
   cout << get(l, r) << "\n";
  else
   update(l, r, 1, 1);
 }
 return 0;
}