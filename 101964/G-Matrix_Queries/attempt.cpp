#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 20 + 1;
const int N = (1 << M);
const int SS = 4 * N;
int m, q, n;
int res[M];
 struct Segment{
 int col[SS];
 int c[M];
  inline void merge(int v, int d)
 {
  if (col[2 * v] == col[2 * v + 1] && col[2 * v] != 2)
   col[v] = col[2 * v];
  else
   col[v] = 2;
 }
  inline void shift(int v, int d, int k)
 {
  if (col[v] == 2)
   return;
  c[d] -= k;
  c[d-1] += 2 * k;
 }
  inline void build()
 {
  c[m] = 1;
 }
  inline void flip(int ind, int s = 0, int e = n, int v = 1, int d = m) 
 {
  if (ind >= e || ind < s)
   return;
  if (e - s == 1)
  {
   col[v] ^= 1;
   return;
  }
  shift(v, d, 1);
  int mid = (s + e) / 2;
  flip(ind, s, mid, 2 * v, d - 1);
  flip(ind, mid, e, 2 * v + 1, d - 1);
  merge(v, d);
  shift(v, d, -1);
 }
 } R, C;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> m >> q;
 n = 1 << m;
 R.build();
 C.build();
  while (q--) {
  int t, ind;
  cin >> t >> ind;
  ind --;
  if (t)
   R.flip(ind);
  else
   C.flip(ind);
    /* for (int i=0; i<=m; i++)
   cout << C.c[1][i] << " ";
  cout << "\n";
  for (int i=0; i<=m; i++)
   cout << R.c[1][i] << " ";
  cout << "\n"; */
   for (int i=0; i<=m; i++)
   res[i] = 0;
   ll total = 0;
  for (int i=m; i>=0; i--)
  {
   total += C.c[i];
   res[i] += R.c[i] * total;
   total *= 2;
  }
   total = 0;
  for (int i=m; i>=0; i--)
  {
   res[i] += C.c[i] * total;
   total += R.c[i];
   total *= 2;
  }
   /* for (int i=0; i<=m; i++)
   cout << res[i] << " ";
  cout << "\n"; */
   ll ans = 0;
  for (int i=0; i<=m; i++)
  {
   ans += res[i];
   res[i+1] += res[i] / 4;
  }
  cout << ans << "\n";
   }
  return 0;
}