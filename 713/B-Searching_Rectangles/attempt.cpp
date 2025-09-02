#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 typedef pair<pair<ll, ll>, pair<ll, ll> > piiii;
#define F first
#define S second
 ll n;
 int dodo(ll x, ll y, ll X, ll Y, bool t)
{
 if (!t)
  cout << "? " << x << " " << y << " " << X << " " << Y << "\n";
 else
  cout << "? " << y << " " << x << " " << Y << " " << X << "\n";
 cout << flush;
 int o;
 cin >> o;
 return o;
}
 ll find(ll l, ll r, ll s, ll e, int x, int y, bool t)
{
 ll L = l, R = r;
 while (r - l > 1)
 {
  ll mid = (l + r) / 2;
  if ((x == -1 || dodo(L, s, mid, e, t) <= x) && 
   (y == -1 || dodo(mid, s, R, e, t) <= y))
   l = mid;
  else
   r = mid;
 }
 return l;
}
 piiii find_rect(int a, int b, int A, int B, bool t)
{
 int x = find(a, A, b, B, 0, -1, t);
 int X = find(x, A, b, B, 1, -1, t);
 int y = find(b, B, a, A, 0, -1, t ^ 1);
 int Y = find(y, B, a, A, 1, -1, t ^ 1); 
 if (!t)
  return {{x, y}, {X, Y}};
 else
  return {{y, x}, {Y, X}};
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 ll a = find(0, n, 0, n, 0, -1, 0);
 ll b = find(a, n, 0, n, 1, -1, 0);
 piiii ans1, ans2;
 if (dodo(0, 0, b, n, 0) == 1 && dodo(b, 0, n, n, 0) == 1)
 {
  ans1 = find_rect(0, 0, b, n, 0);
  ans2 = find_rect(b, 0, n, n, 0);
 }
 else
 {
  ll a = find(0, n, 0, n, 0, -1, 1);
  ll b = find(a, n, 0, n, 1, -1, 1);
  ans1 = find_rect(0, 0, b, n, 1);
  ans2 = find_rect(b, 0, n, n, 1);
 }
 cout << "! ";
 cout << ans1.F.F << " " << ans1.F.S << " " << ans1.S.F << " " << ans1.S.S << " ";
 cout << ans2.F.F << " " << ans2.F.S << " " << ans2.S.F << " " << ans2.S.S << "\n";
 cout << flush;
 return 0;
}