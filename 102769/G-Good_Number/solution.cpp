#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 ll powless(ll x, ll k, ll n) {
 ll tmp = 1;
 for (int i=0; i<k && tmp < n; i++)
  tmp *= x;
 return min(n+1, tmp);
}
 ll countdiv(ll x, ll k, ll n) {
 ll mn = powless(x, k, n);
 ll mx = powless(x+1, k, n);
 ll len = (mx - mn) - (mn % x);
 ll res = (len + x - 1) / x;
 //cout << x << " " << mn << " " << mx << " " << res << "\n";
 return res;
}
 int main() {
 int t;
 cin >> t;
 int _ = 0;
 while (t--)
 {
  _ += 1;
  ll n, k;
  cin >> n >> k;
  cout << "Case #" << _ << ": ";
  if (k == 1)
  {
   cout << n << "\n";
   continue;
  }
  ll ans = powless(2, k, n) - 1;
  ll i = 2;
  while(powless(i, k, n) <= n)
  {
   ans += countdiv(i, k, n);
   i+=1;
  }
  cout << ans << "\n";
 }
}