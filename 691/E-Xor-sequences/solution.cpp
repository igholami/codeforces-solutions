#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int M = 100;
const int MOD = 1e9 + 7;
 ll a[M];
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
 ll n, k;
 cin >> n >> k;
  for (int i=0; i<n; i++)
  cin >> a[i];
  matrix mat(n, 0);
  for (int i=0; i<n; i++)
 {
  for (int j=0; j<n; j++)
  {
   mat[i][j] = (__builtin_popcountll(a[i] ^ a[j]) % 3 == 0);
  }
 }
 mat = mat ^ (k-1);
  ll ans = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   ans += mat[i][j], ans %= MOD;
  cout << ans << "\n";
 return 0;
}