// remember... ):(
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
typedef long double LD;
typedef complex<LD> point;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define all(x) (x).begin(),(x).end()
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define X real()
#define Y imag()
 const LD EPS = 1e-10;
 inline point rotate(point A) {
 return point(abs(A), 0.) / A;
}
 LD get(point A, point B, LD w) {
 point rot = rotate(B);
 B *= rot;
 A *= rot;
  if (min(A.X, A.Y) < -EPS)
  return 1e18;
  if (B.X > w) {
  point nB(w, sqrt(B.X * B.X - w * w));
  rot = nB / B;
  B = nB;
  A *= rot;
 }
  if (min(A.X, A.Y) < -EPS)
  return 1e18;
  return max(B.Y, A.Y);
}
 LD bigget(point A, point B, LD w) {
 LD ans = get(A, B, w);
 LD lena = abs(A),
    lenb = abs(B);
 A *= lenb / lena;
 B *= lena / lenb;
 return min(ans, get(A, B, w));
}
 int solve() {
 point p[3]; 
 int ord[3] = {0, 1, 2};
 for (int i = 0; i < 3; i++) {
  LD x, y;
  cin >> x >> y;
  p[i] = point(x, y);
 }
 LD w;
 cin >> w;
 LD ans = 1e18;
 do {
  point cur[3];
  for (int i = 0; i < 3; i++)
   cur[i] = p[ord[i]];
  cur[1] -= cur[0];
  cur[2] -= cur[0];
  smin(ans, bigget(cur[1], cur[2], w));
 } while (next_permutation(ord, ord + 3));
 if (ans > 1e16)
  cout << "impossible\n";
 else
  cout << fixed << ans << '\n';
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 cout.precision(9);
 int q;
 cin >> q;
 while (q--)
  solve();
 return 0;
}