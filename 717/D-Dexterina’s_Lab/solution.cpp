#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
const int X = 128;
 struct mat{
 ld val[X][X];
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
 ld* operator [] (int x)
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
    res[i][k] = (res[i][k] + a[i][j] * b[j][k]);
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
 ld p[X];
  int main()
{
 ios::sync_with_stdio(false);
  int x, n;
 cin >> x >> n;
 for (int i=0; i<=n; i++)
  cin >> p[i];
 mat a(0);
 for (int i=0; i<X; i++)
  for (int j=0; j<X; j++)
   a[i^j][i] = p[j];
 a = a ^ x;
 cout << setprecision(12) << fixed << 1.0 - a[0][0] << "\n";
 return 0;
}