#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 ll n, k;
ll a[N], b[N];;
 bool valid(ll x)
{
 ll tmp = 0;
 for (int i=0; i<n && tmp <= k; i++)
  tmp += max(0LL, a[i] * x - b[i]);
 return tmp <= k;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
 ll l = 0, r = 2e9 + 2;
 while (r - l > 1)
 {
  ll mid = (l + r) / 2;
  if (valid(mid))
   l = mid;
  else
   r = mid;
 }
 cout << l << "\n";
 return 0;
}