#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
 const int N = 1e5 + 10;
 ll a[N], b[N];
ll n, m;
 bool valid(ll x)
{
 for (int i=0; i<n; i++)
  b[i] = a[i];
 int p = 0;
 for (int i=0; i < m && p < n; i++)
 {
  ll c = max(x-p, 0ll);
  while (c > 0 && p < n)
  {
   c--;
   ll use = min(c, b[p]);
   c -= use;
   b[p] -= use;
   if (!b[p])
    p++;
  }
 }
 return (p >= n);
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
  while (a[n-1] == 0)
  n--;
  ll l=-1, r = 1e15;
 while (r - l > 1)
 {
  ll mid = (r+l) /2;
  if (valid(mid))
   r = mid;
  else
   l = mid;
 }
  cout << r;
  return 0;
}