#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int N, k;
 double L, v1, v2;
 cin >> N >> L >> v1 >> v2 >> k;
 double s = 0, e = L / v1;
 for (int i=0; i<100; i++)
 {
  double mid = (s + e) / 2;
  int n = N;
  double l = L;
  double tim = 0;
  while (n > 0 && l > 0 && tim <= mid)
  {
   n -= k;
   double t = (l - max(0.0, mid - tim) * v1) / (double)(v2 - v1) ;
   tim += t;
   l -= t * v1;
   if (n > 0 && l > 0 && tim <= mid)
   {
    t = (double)(l - v1 * (mid - tim)) / (double)(v1 + v2);
    l -= v1 * t;
    tim += t;
   } 
  }
  if (tim <= mid)
   e = mid;
  else
   s = mid;
 }
 cout << setprecision(12) << fixed;
 cout << e << "\n";
  return 0;
}