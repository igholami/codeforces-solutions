#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int M = 52;
const int MOD = 1e9 + 7;
 struct matrix{
 int val[M][M];
 int n;
 matrix(int nn, int x = 0)
 {
  n = nn;
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    if (i != j)
     val[i][j] = 0;
    else
     val[i][j] = x;
 }
 int* operator[] (int x)
 {
  return val[x];
 }
 matrix operator * (matrix b)
 {
  matrix ans(n, 0);
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    for (int k=0; k<n; k++)
     ans[i][k] += 1LL * val[i][j] * b[j][k] % MOD, ans[i][k] %= MOD;
  return ans;
 }
};
 matrix operator ^ (matrix a, ll b)
{
 matrix ans(a.n, 1);
 while (b)
 {
  if (b & 1)
   ans = ans * a;
  a = a * a;
  b >>= 1;
 }
 return ans;
}
 int main()
{
 ll n;
 int m, k;
 cin >> n >> m >> k;
  matrix mat(m, 0);
  for (int i=0; i<m; i++)
  for (int j=0; j<m; j++)
   mat[i][j] = 1;
  for (int i=0; i<k; i++)
 {
  char a, b;
  cin >> a >> b;
    int u, v;
   if (a >= 'a' && a <= 'z')
   u = a - 'a';
  else
   u = a - 'A' + 26;
  if (b >= 'a' && b <= 'z')
   v = b - 'a';
  else
   v = b - 'A' + 26;
   mat[v][u] = 0;
 }
  mat = mat ^ (n-1);
  ll ans = 0;
 for (int i=0; i<m; i++)
  for (int j=0; j<m; j++)
   ans += mat[i][j], ans %= MOD;
  cout << ans << "\n";
 return 0;
}