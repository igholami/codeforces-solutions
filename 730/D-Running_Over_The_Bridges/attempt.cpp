#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 ll l[N], t[N];
vector<ll> res;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, r;
 cin >> n >> r;
 for (int i=0; i<n; i++)
  cin >> l[i];
 for (int i=0; i<n; i++)
  cin >> t[i];
 ll ans = 0;
 ll rem = 0;
 ll sum = 0;
 for (int i=0; i<n; i++)
 {
  ll need = min(rem, l[i]);
  rem -= need;
  l[i] -= need;
  if (t[i] < l[i]+need)
  {
   cout << "-1\n";
   return 0;
  }
  t[i] -= need;
  ll b = max(0LL, 2 * l[i] - t[i]);
  ll a = l[i] - b;
  if (l[i] <= 0)
   continue;
  {
   ll tmp = b;
   ll x = 2 * a;
   while (tmp > 0 && res.size() < 1e5)
    res.push_back(sum + x + need), x += r, tmp -= r;
  }
  ans += (b+r-1) / r;
  rem += (r - b % r) % r;
  sum += a * 2 + b + need;
 }
 cout << ans << "\n";
 if (ans == (int)res.size())
  for (auto x : res)
   cout << x << " ";
 cout << "\n";
 return 0;
}