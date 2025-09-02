#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
const int M = 10;
const int MOD = 1e9 + 7;
 int a[N][N], ans[N][N], tmp[N][N];
int cnt[M];
int n, b, k, x;
 void mul(int a[N][N], int b[N][N])
{
 memset(tmp, 0, sizeof tmp);
 for (int i=0; i<x; i++)
  for (int j=0; j<x; j++)
   for (int k=0; k<x; k++)
    tmp[i][k] += 1LL * a[i][j] * b[j][k] % MOD, tmp[i][k] %= MOD;
 for (int i=0; i<x; i++)
  for (int j=0; j<x; j++)
   a[i][j] = tmp[i][j];
}
 void bpow(int a[N][N], int b, int c[N][N])
{
 if (b == 0)
 {
  for (int i=0; i<x; i++)
   for (int j=0; j<x; j++)
    c[i][j] = i == j ? 1 : 0;
  return;
 }
 bpow(a, b/2, c);
 mul(c, c);
 if (b & 1)
  mul(c, a);
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> b >> k >> x;
  for (int i=0; i<n; i++)
 {
  int t; cin >> t;
  cnt[t]++;
 }
  for (int i=0; i<x; i++)
  for (int j=0; j<M; j++)
  {
   int res = ((i * 10) % x + j) % x;
   a[res][i] += cnt[j];
   a[res][i] %= MOD;
  }
  bpow(a, b, ans);
 cout << ans[k][0] << "\n";
 return 0;
}