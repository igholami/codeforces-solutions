//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long double LD;
typedef pair<int, int> pii;
 #define err(A) cout << #A << " = " << (A) << endl
 #define PB push_back
#define MP make_pair
#define L first
#define R second
 class point{
 public:
 LD x, y, z;
 point(LD xx = 0, LD yy = 0, LD zz = 0) {
  this->x = xx;
  this->y = yy;
  this->z = zz;
 }
};
 const int maxn = 50;
point p[maxn];
LD prob[maxn];
int n;
 point operator-(point a, point b) {
 return point(a.x - b.x, a.y - b.y, a.z - b.z);
}
 LD det(point a, point b, point c) {
 return a.x * (b.y * c.z - b.z * c.y)
  - a.y * (b.x * c.z - b.z * c.x)
  + a.z * (b.x * c.y - b.y * c.x);
}
 bool is_left(point a, point b, point c, point t) {
 return det(a - t, b - t, c - t) < 0.;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 cin >> n;
 for (int i = 0; i < n; i++)
  cin >> prob[i] >> p[i].x >> p[i].y >> p[i].z;
 LD sum = 0;
 LD p3 = 0;
 for (int i = 0; i < n; i++)
  for (int j = i + 1; j < n; j++)
   for (int k = j + 1; k < n; k++) {
    LD pr1 = 1, pr2 = 1;
    for (int l = 0; l < n; l++)
     if (l != i and l != j and l != k)
      if (is_left(p[i], p[j], p[k], p[l]))
       pr1 *= 1 - prob[l];
      else
       pr2 *= 1 - prob[l];
    sum += (pr1 + pr2) * prob[i] * prob[j] * prob[k];
    p3 += pr1 * pr2 * prob[i] * prob[j] * prob[k];
    //cout << i << ' ' << j << ' ' << k << ' ' << pr1 << ' ' << pr2 << endl;
   }
 LD p1 = 0,
    p2 = 0,
    p0 = 0;
 for (int i = 0; i < n; i++) {
  LD cur = prob[i];
  for (int j = 0; j < n; j++)
   if (j != i)
    cur *= 1 - prob[j];
  p1 += cur;
  for (int j = i + 1; j < n; j++) {
   cur = prob[i] * prob[j];
   for (int k = 0; k < n; k++)
    if (k != i and k != j)
     cur *= 1 - prob[k];
   p2 += cur;
  }
 }
 LD cur = 1;
 for (int i = 0; i < n; i++)
  cur *= 1 - prob[i];
 p0 = cur;
  sum = sum / 2 + 2;
 sum -= (p0 + p1 + p2) * 2;
 sum += p2 * 2 + p1 * 1;
 cout << setprecision(10) << fixed << sum << endl;
  return 0;
}