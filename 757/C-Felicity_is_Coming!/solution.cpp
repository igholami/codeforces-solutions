#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
const int MOD = 1e9 + 7;
 typedef pair<int, int> pii;
 pair<int, int> base = {123457, 123467};
pair<int, int> mod = {1e9 + 9, 1e9 + 7};
 #define F first
#define S second
 pii operator + (pii a, pii b)
{
 return {(a.F + b.F) % mod.F, (a.S + b.S) % mod.S};
}
pii operator * (pii a, pii b)
{
 return {(1LL * a.F * b.F) % mod.F, (1LL * a.S * b.S) % mod.S};
}
 pair<int, int> pw[N];
int n, cnt[N], p[N];
pair<int, int> h[N];
int fact[N];
int x[N];
  int main()
{
 ios::sync_with_stdio(false);
  pw[0] = {1, 1};
 for (int i=1; i<N; i++)
  pw[i] = pw[i-1] * base;
 fact[0] = 1;
 for (int i=1; i<N; i++)
  fact[i] = 1LL * fact[i-1] * i % MOD;
  int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
  h[i] = {1, 1};
 for (int i=0; i<n; i++)
 {
  int l; cin >> l;
  for (int j=0; j<l; j++)
  {
   cin >> x[j];
   x[j]--;
   p[x[j]]++;
  }
  for (int j=0; j<l; j++)
   if (p[x[j]])
   {
    h[x[j]] = h[x[j]] * pw[i - cnt[x[j]] + 1];
    h[x[j]] = h[x[j]] + make_pair(p[x[j]], p[x[j]]);
    cnt[x[j]] = i + 1;
    p[x[j]] = 0;
   }
 }
 sort(h, h+m);
 int ans = 1;
 int cnt = 1;
 for (int i=1; i<m; i++)
  if (h[i] == h[i-1])
   cnt++;
  else
  {
   ans = 1LL * ans * fact[cnt] % MOD;
   cnt = 1;
  }
 ans = 1LL * ans * fact[cnt] % MOD;
 cout << ans << "\n";
 return 0;
}