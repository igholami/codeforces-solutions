#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<long, long> pll;
 #define FF first
#define SS second
#define XX first
#define YY second
 const int LG = 20 + 1;
const int N = 2e2 + 7;
const int MOD = 1e9 + 7;
int n, m, k;
int cnt[N], tot;
 struct mat {
 int val[N][N];
  mat (int d=0) {
  for (int i=0; i<m; i++)
   for (int j=0; j<m; j++)
    val[i][j] = i == j ? d : 0;
 }
  int* operator [](int x) {
  return val[x];
 }
};
 mat mul(mat a, mat b) {
 mat c;
 for (int i=0; i<m; i++)
  for (int j=0; j<m; j++)
   for (int k=0; k<m; k++)
    c[i][k] = (c[i][k] + 1LL * a[i][j] * b[j][k]) % MOD;
 return c;
}
 mat bpow(mat a, ll x) {
 mat res(1);
 while(x) {
  if (x & 1)
   res = mul(a, res);
  a = mul(a, a);
  x >>= 1;
 }
 return res;
}
 ll bpow(ll a, ll x) {
 ll res = 1;
 while(x) {
  if (x & 1)
   res = res * a % MOD;
  a = a * a % MOD;
  x >>= 1;
 }
 return res;
}
 int main() {
 ios::sync_with_stdio(false);
  cin >> n >> k >> m;
  for (int i=1; i<=k; i++)
  if (i % m != 0)
  {
   cnt[i % m] ++;
   tot++;
  }
 ll inv = bpow(tot, MOD-2);
   mat a;
 for (int i=0; i<m; i++)
  for (int j=0; j<m; j++)
   a[(i+j) % m][i] = cnt[j] * inv % MOD;
    mat res = bpow(a, n);
   cout << res[0][0] << "\n";
     return 0;
}