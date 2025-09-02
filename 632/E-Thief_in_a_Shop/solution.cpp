#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int LG = 20;
const int N = 1 << LG;
int MOD3 = 3 * 3 * 7 * 7 * (1 << 21) + 1;
int MOD2 = 1004535809;
int MOD = 17 * 7 * (1 << 23) + 1;
 int a[N], b[N];
int cnt[N];
 int bpow(int a, int b)
{
 int res = 1;
 while (b)
 {
  if (b & 1)
   res = 1LL * res * a % MOD;
  a = 1LL * a * a % MOD;
  b >>= 1;
 }
 return res;
}
 void revIt(int *a)
{
 for (int i=0; i<N; i++)
 {
  int rev = 0;
  for (int j=0; j<LG; j++)
   if ((i >> j) & 1)
    rev |= 1 << (LG - 1 - j);
  if (i < rev)
   swap(a[i], a[rev]);
 }
}
 void fft(int *a, int inv)
{
 revIt(a);
 for (int len = 2; len <= N; len *= 2)
 {
  int wn = bpow(3, (MOD - 1) / len);
  if (inv == -1)
   wn = bpow(wn, MOD - 2);
  for (int i=0; i<N; i+=len)
  {
   int df = len / 2;
   int pw = 1;
   for (int j=0; j<df; j++)
   {
    int x = (a[i+j] + 1LL * pw * a[i+j+df]) % MOD;
    int y = (a[i+j] - 1LL * pw * a[i+j+df] % MOD + MOD) % MOD;
    a[i+j] = x;
    a[i+j+df] = y;
    pw = 1LL * pw * wn % MOD;
   }
  }
 }
 if (inv == -1)
  for (int i=0; i<N; i++)
   a[i] = a[i] * bpow(N, MOD - 2) % MOD;
}
  int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  b[x] = 1;
 }
 for (int x=0; x<2; x++)
 {
  memcpy(a, b, sizeof b);
  fft(a, 1);
  for (int i=0; i<N; i++)
   a[i] = bpow(a[i], k);
  fft(a, -1);
  for (int i=0; i<N; i++)
   if (a[i] == 0)
    cnt[i]++;
  swap(MOD2, MOD);
 }
 for (int i=0; i<N; i++)
  if (cnt[i] != 2)
   cout << i << " ";
 cout << "\n";
 return 0;
}