#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 ll x;
 pair<ll, bool> valid(ll d)
{
 ll res = 0;
 for (ll i=2; i*i*i <= d && res <= x; i++)
  res += d / (i * i * i);
 return {res, res >= x};
}
 int main()
{
 cin >> x;
 ll l = 0, r = 8 * x;
 while (r - l > 1)
 {
  ll mid = (r + l) / 2;
  if (valid(mid).second)
   r = mid;
  else
   l = mid;
 }
 if (valid(r).first == x)
  cout << r;
 else
  cout << -1;
 cout << "\n";
 return 0;
}