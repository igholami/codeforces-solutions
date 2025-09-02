#include <bits/stdc++.h>
using namespace std;
const int N = 100 + 7;
const int MOD = 1e9 + 7;
struct matrix
{
 int val[N][N];
 int n;
 matrix(int m, int x)
 {
  n = m;
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    if (i == j)
     val[i][j] = x;
    else
     val[i][j] = 0;
 }
 int * operator [](int v)
 {
  return val[v];
 }
 matrix operator * (matrix a)
 {
  matrix ans(n, 0);
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    for (int k=0; k<n; k++)
     ans[i][k] += 1LL * val[i][j] * a[j][k] % MOD, ans[i][k] %= MOD;
  return ans;
 }
 matrix operator ^ (int b)
 {
  matrix ans(n, 1);
  matrix a(n, 0);
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    a[i][j] = val[i][j];
  while (b)
  {
   if (b & 1)
    ans = ans * a;
   a = a * a;
   b >>= 1;
  }
  return ans;
 }
};
 matrix a(102, 0);
int dp[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n, x;
 cin >> n >> x;
  for (int i=0; i<100; i++)
  a[i][i+1] = 1;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  t--;
  a[100][100-t]++;
  a[101][100-t]++;
 } 
 a[101][101] = 1;
  dp[100] = 1;
 dp[101] = 1;
  a = a ^ x;
  int ans = 0;
 for (int i=0; i<102; i++)
  ans += 1LL * a[101][i] * dp[i] % MOD, ans %= MOD;
 cout << ans << "\n";
}