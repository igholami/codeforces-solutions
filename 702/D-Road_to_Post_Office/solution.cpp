#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll d, k, a, b, t;
 cin >> d >> k >> a >> b >> t;
 if (d <= k)
 {
  cout << d * a << "\n";
  return 0;
 }
 d -= k;
 ll tim = k * a;
 ll th = min(k * b, k * a + t);
 tim += d / k * th;
 d %= k;
 tim += min(d * b, d * a + t);
 cout << tim << "\n";
 return 0;
}