#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
 const ld eps = 1e-9;
 ll ax, ay;
ll bx, by;
ll cx, cy;
ll d, v, w;
string s, t;
 pair<ld, string> ans[3];
 ld dis(ll x1, ll y1, ll x2, ll y2)
{
 return sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
}
 int main()
{
 ios::sync_with_stdio(false);
  ans[0].second = "Alex";
 ans[1].second = "Dmitry";
 ans[2].second = "Petr";
  cin >> ax >> ay;
 cin >> bx >> by;
 cin >> cx >> cy;
  cin >> d >> v;
 ld D = (ld) d / 60;
  cin >> s >> t;
 ll h = (s[0]-'0') * 10 + (s[1]-'0');
 h += (t[0]-'0') * 10 + (t[1]-'0');
 h -= 9;
 ll m = (s[3]-'0') * 10 + (s[4]-'0');
 m += (t[3]-'0') * 10 + (t[4]-'0');
  cin >> w;
  ans[1].first = h + (ld) m / (ld) 60;
  ans[0].first = (dis(ax, ay, cx, cy) + dis(cx, cy, bx, by))  / (ld) v + (ld) D;
  ans[2].first = dis(ax, ay, bx, by) / w;
  if (abs(dis(ax, ay, bx, by) - dis(ax, ay, cx, cy) - dis(bx, by, cx, cy)) < eps)
  ans[2].first += D;
  sort(ans, ans + 3);
 // for (int i=0; i<3; i++)
//  cout << ans[i].first << " " << ans[i].second << "\n";
  cout << ans[0].second << "\n";
 return 0;
}