#include <bits/stdc++.h>
using namespace std;
 #define x first
#define y second
 typedef long long ll;
typedef long double ld;
typedef pair<ld, ld> pdd;
 pdd a, b, v, w;
ld mx;
ld t;
 bool valid(ld tim)
{
 pdd p;
  p.x = b.x;
 p.x -= min(t, tim) * v.x;
 p.x -= max(tim - t, (ld)0) * w.x;
  p.y = b.y;
 p.y -= min(t, tim) * v.y;
 p.y -= max(tim - t, (ld)0) * w.y;
  return (tim * mx) >= sqrt((p.x - a.x) * (p.x - a.x) + (p.y - a.y) * (p.y - a.y));
}
 int main()
{
 ios::sync_with_stdio(false);
 cout.precision(15);
 cout << fixed;
 cin >> a.x >> a.y >> b.x >> b.y;
 if (a.x == b.x && a.y == b.y)
 {
  cout << (ld)(0) << "\n";
  return 0;
 }
 cin >> mx >> t;
 cin >> v.x >> v.y >> w.x >> w.y;
  ld l = 0, r = 1e12;
 for (int i=0; i<100000; i++)
 {
  ld mid = (l + r) / 2;
  if (valid(mid))
   r = mid;
  else 
   l = mid;
 }
 cout << r << "\n";
 return 0;
}