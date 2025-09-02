#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int SS = 4 * N;
const int MOD = 1e9 + 7;
const int X = 2;
 struct mat{
 int val[X][X];
 void reset (int t = 1)
 {
  for (int i=0; i<X; i++)
   for (int j=0; j<X; j++)
    val[i][j] = (i == j ? t : 0);
 }
 mat (int t = 1)
 {
  reset(t);
 }
 int* operator [] (int x)
 {
  return val[x];
 }
};
 mat operator * (mat a, mat b)
{
 mat res(0);
 for (int i=0; i<X; i++)
  for (int j=0; j<X; j++)
   for (int k=0; k<X; k++)
    res[i][k] = (res[i][k] + 1LL * a[i][j] * b[j][k] % MOD) % MOD;
 return res;
}
mat operator ^ (mat a, ll b)
{
 mat res(1);
 while (b)
 {
  if (b & 1)
   res = res * a;
  a = a * a;
  b >>= 1;
 }
 return res;
}
 mat lazy[SS];
mat def;
int A[SS], B[SS];
int n, m;
 void update(int v, mat x)
{
 lazy[v] = lazy[v] * x;
 int a = (1LL * x[0][0] * A[v] % MOD + 1LL * x[0][1] * B[v] % MOD) % MOD;
 int b = (1LL * x[1][0] * A[v] % MOD + 1LL * x[1][1] * B[v] % MOD) % MOD;
 A[v] = a, B[v] = b;
}
 void shift(int v)
{
 update(2 * v, lazy[v]);
 update(2 * v + 1, lazy[v]);
 lazy[v].reset();
}
 void merge(int v)
{
 A[v] = (A[2 * v] + A[2 * v + 1]) % MOD;
 B[v] = (B[2 * v] + B[2 * v + 1]) % MOD;
}
 void mul(int l, int r, mat x, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, x);
  return;
 }
 shift(v);
 int mid = (s + e) / 2;
 mul(l, r, x, s, mid, 2 * v);
 mul(l, r, x, mid, e, 2 * v + 1);
 merge(v);
}
 int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return A[v];
 shift(v);
 int mid = (s + e) / 2;
 int res = 0;
 res = (res + get(l, r, s, mid, 2 * v)) % MOD;
 res = (res + get(l, r, mid, e, 2 * v + 1)) % MOD;
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=0; i<SS; i++)
  B[i] = 1;
  def[0][0] = 1, def[0][1] = 1;
 def[1][0] = 1, def[1][1] = 0;
  cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  mat t = def ^ x;
  mul(i, i+1, t);
 }
 while (m--)
 {
  int t, l, r, x;
  cin >> t >> l >> r;
  l--;
  if (t == 1)
  {
   cin >> x;
   mat p = def ^ x;
   mul(l, r, p);
  }
  else
   cout << get(l, r) << "\n";
 }
 return 0;
}