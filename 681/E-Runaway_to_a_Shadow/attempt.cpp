#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
 const ld pi = 3.1415926535897932384626433832795028841971693993751058209749445923078;
vector<pair<double, int> > q;
 ld dis(ld a, ld b)
{
 return sqrt(a * a + b * b);
}
 bool sign(ld a)
{
 return a > 0;
}
 ld solve(ld a, ld b, ld c)
{
 //cout << b * b - 4 * a * c << "\n";
 return (- b - sqrt(b * b - 4 * a * c)) / (2.0 * a);
}
 int main()
{
 ios::sync_with_stdio(false);
  ll x, y, v, t;
 cin >> x >> y >> v >> t;
 int n;
 cin >> n;
 cout << setprecision(12) << fixed;
 for (int i=0; i<n; i++)
 {
  ll X, Y, r;
  cin >> X >> Y >> r;
  X -= x;
  Y -= y;
  if (dis(X, Y) <= r)
  {
   cout << 1.0 << "\n";
   return 0;
  }
  if (dis(X, Y) > r + v * t)
   continue;
  ld alfa = asin(r / dis(X, Y));
  ld L = 0, R = alfa;
  for (int i=0; i<50; i++)
  {
   ld x = (L + R) / 2;
   ld s = solve(1, -2 * dis(X, Y) * cos(x), - r * r + dis(X, Y) * dis(X, Y));
   if (s <= v * t)
    L = x;
   else
    R = x;
  }
  alfa = L;
  ld beta = 0;
  if (X == 0)
  {
   if (Y > 0)
    beta = pi / 2;
   else
    beta = 3 * pi / 2;
  }
  else if (Y == 0)
  {
   if (X > 0)
    beta = 0;
   else
    beta = pi;
  }
  else
  {
   beta = atan(Y / X);
   if (sign(Y) != sign(Y / X))
    beta += pi;
  }
  if (beta - alfa < 0)
  {
   q.push_back({beta - alfa + 2*pi, 1});
   q.push_back({2*pi, -1});
   q.push_back({0, 1});
  }
  else
   q.push_back({beta - alfa, 1});
  if (beta + alfa > 2*pi)
  {
   q.push_back({2*pi, -1});
   q.push_back({0, 1});
   q.push_back({beta + alfa - 2*pi, -1});
  }
  else
   q.push_back({beta + alfa, -1});
 }
 sort(q.begin(), q.end());
 ld prv = 0;
 int cnt = 0;
 ld bad = 0;
 for (int i=0; i<(int)q.size(); i++)
 {
  if (cnt == 0)
   bad += q[i].first - prv;
  prv = q[i].first;
  cnt += q[i].second;
 }
 bad += 2 * pi - prv;
 cout << setprecision(12) << fixed;
 cout << 1 - bad / (2 * pi) << "\n";
 return 0;
}