#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
int dv[N];
int a[N];
int mx[N];
ll dp[N];
int n;
 ll calc(ll cnt, ll d)
{
 ll ans = 0;
 for (int t = d; t < n && cnt >= t; t += d)
  if (__gcd(t, n) == d)
   ans += cnt - t + 1;
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int cnt = 0;
 for (int i=1; i*i<=n; i++)
  if (n % i == 0)
  {
   dv[cnt++] = i;
   if (i * i != n)
    dv[cnt++] = n / i;
  }
 sort(dv, dv+cnt);
 for (int i=0; i<cnt; i++)
 {
  memset(mx, 0, sizeof mx);
  int ind = -1;
  for (int j=0; j<n; j++)
   mx[j % dv[i]] = max(mx[j % dv[i]], a[j]);
   for (int j=0; j<n; j++)
   if (a[j] != mx[j % dv[i]] && ind == -1)
    ind = j;
   if (ind == -1)
  {
   for (int j=dv[i]; j<n; j += dv[i])
    if (__gcd(j, n) == dv[i])
     dp[i] += n;
   continue;
  }
   int cnt = 0;
  for (int j=0; j<n; j++)
  {
   if (a[(j + ind) % n] == mx[(j + ind) % dv[i]])
    cnt++;
   else
   {
    dp[i] += calc(cnt, dv[i]);
    cnt = 0;
   }
  }
  dp[i] += calc(cnt, dv[i]);
 }
  /* for (int i=cnt-1; i>=0; i--)
  for (int j=i+1; j<cnt; j++)
  if (dv[j] % dv[i] == 0)
  dp[i] -= dp[j];
  for (int i=0; i<cnt; i++)
  cout << dp[i] << " ";
 cout << "\n";*/
  ll ans = 0;
 for (int i=0; i<cnt; i++)
  ans += dp[i];
 cout << ans << "\n";
}