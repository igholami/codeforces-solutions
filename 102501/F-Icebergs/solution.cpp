#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<ll, ll> point;
 #define X first
#define Y second
 const int N = 50 + 7;
point p[N];
 ll zcross(point a, point b) {
 return a.X * b.Y - b.X * a.Y;
}
 int main() {
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 ll ans = 0;
 for (int i=0; i<n; i++)
 {
  int k;
  cin >> k;
  for (int j=0; j<k; j++)
   cin >> p[j].X >> p[j].Y;
  ll res = 0;
  for (int j=0; j<k; j++)
  {
   int jj = j == k-1 ? 0 : j + 1;
   res += zcross(p[j], p[jj]);
  }
  ans += abs(res);
 }
 cout << ans / 2 << "\n";
}