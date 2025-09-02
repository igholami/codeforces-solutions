#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
 int a[N];
int pre[N], suf[N];
int p[N], s[N];
int dp[N];
 ll calc(ll l, ll r)
{
 return (l + r) * (r - l + 1) / 2;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<N; i++)
  s[i] = n;
 for (int i=0; i<n; i++)
 {
  pre[i+1] = __gcd(pre[i], a[i]);
  p[pre[i+1]] = i+1;
 }
 for (int i=n-1; i>=0; i--)
 {
  suf[i] = __gcd(suf[i+1], a[i]);
  s[suf[i]] = i;
 }
 for (int i=1; i<N; i++)
  for (int j=i; j<n; j+=i)
  {
   p[i] = max(p[i], p[j]);
   s[i] = min(s[i], s[j]);
  }
 ll ans = 0;
 for (int i=6; i>=1; i--)
 {
  int x = min(s[i], p[i] + 1);
  dp[i] = x * (n+1-s[i]);
  if (p[i] >= s[i]) 
   dp[i] += calc(n + 1 - s[i] - p[i+1] - 1 + x, n + 1 - s[i] - 1); 
  dp[i]--;
  if (n >= 2 && p[i] > 0)
   dp[i]--;
  if (n >= 2 && s[i] < n)
   dp[i]--;
  for (int j=2*i; j<N; j+=i)
   dp[i] -= dp[j];
  ans += dp[i] * i;
 }
 cout << ans << "\n";
 return 0;
}