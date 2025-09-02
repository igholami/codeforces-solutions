#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
const int MOD = 1e9 + 7;
ll dp[N], ndp[N], baddp[N];
vector<int> num;
ll a[N], t[N], c[N];
ll n, l, k;
  int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> n >> l >> k;
  for (int i=0; i<n; i++)
 {
  cin >> a[i];
  num.push_back(a[i]);
 }
  sort(num.begin(), num.end());
 num.resize(unique(num.begin(), num.end()) - num.begin());
  ll m = num.size();
 for (int i=0; i<n; i++)
  a[i] = lower_bound(num.begin(), num.end(), a[i]) - num.begin();
 for (int i=0; i<n; i++)
  t[a[i]]++;
 ll rem = l % n;
 ll cnt = l / n;
 for (int i=0; i<rem; i++)
  c[a[i]]++;
  for (int i=0; i<m; i++)
  dp[i] = 1;
  ll ans = 0;
 for (int i=1; i<=k; i++)
 {
  for (int j=0; j<m; j++)
   ndp[j] = 1LL * dp[j] * t[j] % MOD;
  for (int j=1; j<=m; j++)
   ndp[j] += ndp[j-1], ndp[j] %= MOD;
   ans += 1LL * max(cnt - i + 1, 0ll) % MOD * ndp[m] % MOD, ans %= MOD;
   for (int j=0; j<m; j++)
   baddp[j] = 1LL * dp[j] * c[j] % MOD;
  int sum = 0;
  for (int j=0; j<m; j++)
   sum += baddp[j], sum %= MOD;
  if (cnt >= i-1)
   ans += sum, ans %= MOD;
   for (int j=0; j<m; j++)
   dp[j] = ndp[j], ndp[j] = 0, baddp[j] = 0;
  ndp[m] = 0;
 }
 cout << ans << "\n";
 return 0;
}