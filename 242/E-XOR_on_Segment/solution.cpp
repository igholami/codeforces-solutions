#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const int M = 20 + 7;
 int n;
int one[4 * N][M], zero[4 * N][M];
bool lazy[4 * N][M];
 void build(int v = 1, int l = 0, int r = n)
{
 for (int i=0; i<M; i++)
  zero[v][i] = r - l;
 if (r - l <= 1)
  return;
 int mid = (l + r) / 2;
 build(2 * v, l, mid);
 build(2 * v + 1, mid, r);
}
 void shift(int v, int bit)
{
 lazy[2 * v][bit] ^= lazy[v][bit];
 lazy[2 * v + 1][bit] ^= lazy[v][bit];
 if (lazy[v][bit])
 {
  swap(one[2 * v][bit], zero[2 * v][bit]);
  swap(one[2 * v + 1][bit], zero[2 * v + 1][bit]);
 }
 lazy[v][bit] = 0;
}
 void merge(int v, int bit)
{
 one[v][bit] = one[2 * v][bit] + one[2 * v + 1][bit];
 zero[v][bit] = zero[2 * v][bit] + zero[2 * v + 1][bit];
}
 void update(int l, int r, int bit, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
 {
  swap(one[v][bit], zero[v][bit]);
  lazy[v][bit] ^= 1;
  return;
 }
 if (l >= e || r <= s)
  return;
 shift(v, bit);
 int mid = (s + e) / 2;
 update(l, r, bit, s, mid, 2 * v);
 update(l, r, bit, mid, e, 2 * v + 1);
 merge(v, bit);
}
 int get(int l, int r, int bit, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
  return one[v][bit];
 if (l >= e || r <= s)
  return 0;
 shift(v, bit);
 int mid = (s + e) / 2;
 return get(l, r, bit, s, mid, 2 * v) + get(l, r, bit, mid, e, 2 * v + 1);
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> n;
  build();
  for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  for (int j=0; j<M; j++)
   if ((t >> j) & 1)
    update(i, i+1, j);
 }
  int q;
 cin >> q;
  while (q--)
 {
  int c, l, r;
  cin >> c >> l >> r;
  if (c == 1)
  {
   ll ans = 0;
   for (int j=0; j<M; j++)
    ans += (ll)(get(l-1, r, j)) * (1LL << j);
   cout << ans << "\n";
  }
  else
  {
   int t;
   cin >> t;
   for (int j=0; j<M; j++)
    if ((t >> j) & 1)
     update(l-1, r, j);
  }
 }
 return 0;
}