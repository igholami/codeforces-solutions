#include <bits/stdc++.h>
 using namespace std;
 typedef unsigned long long ll;
 const int N = 2e5 + 7;
 ll a[N];
ll pre[N], suf[N];
 int main()
{
 ll n, k, x;
 cin >> n >> k >> x;
  for (int i=0; i<n; i++)
  cin >> a[i];
  ll p = 1;
 for (int i=0; i<k; i++)
  p = x * p;
  for (int i=0; i<n; i++)
  pre[i+1] = pre[i] | a[i];
 for (int i=n-1; i>=0; i--)
  suf[i] = suf[i+1] | a[i];
  ll ans = 0;
 for (int i=0; i<n; i++)
  ans = max(ans, pre[i] | (a[i] * p) | suf[i+1]);
  cout << ans << "\n";
}