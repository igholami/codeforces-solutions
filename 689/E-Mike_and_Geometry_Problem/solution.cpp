#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 4e5 + 7;
const int MOD = 1e9 + 7;
 int fact[N], inv[N];
int add[N];
int com[N];
int l[N], r[N];
 ll bpow(ll a, ll b)
{
 ll res = 1;
 while (b)
 {
  if (b & 1)
   res = res * a % MOD;
  a = a * a % MOD;
  b >>= 1;
 }
 return res;
}
 ll c(ll a, ll b)
{
 if (a > b)
  return 0;
 return 1LL * fact[b] * inv[a] % MOD * inv[b-a] % MOD;
}
 int main()
{
 ios::sync_with_stdio(false);
 fact[0] = 1;
 for (int i=1; i<N; i++)
  fact[i] = 1LL * fact[i-1] * i % MOD;
 inv[N-1] = bpow(fact[N-1], MOD - 2);
 for (int i=N-1; i>0; i--)
  inv[i-1] = 1LL * inv[i] * i % MOD;
 int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
 {
  cin >> l[i] >> r[i];
  com[2*i] = l[i];
  com[2*i+1] = ++r[i];
 }
 sort(com, com+2*n);
 int cnt = unique(com, com+2*n) - com;
 for (int i=0; i<n; i++)
 {
  l[i] = lower_bound(com, com+cnt, l[i]) - com;
  r[i] = lower_bound(com, com+cnt, r[i]) - com;
  add[l[i]]++;
  add[r[i]]--;
 }
 int ps = 0;
 ll ans = 0;
 for (int i=0; i+1<cnt; i++)
 {
  ps += add[i];
  ans = (ans + 1LL * c(k, ps) * (com[i+1] - com[i]) % MOD) % MOD;
 }
 cout << ans << "\n";
}