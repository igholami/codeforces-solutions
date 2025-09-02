#include <bits/stdc++.h>
 using namespace std;
 const int N = 2e5 + 7;
 int a[N], n;
 double get(double x)
{
 double mn = 0;
 double mx = 0;
 double sum = 0;
  double ans = 0;
  for (int i=0; i<n; i++)
 {
  sum += a[i] - x;
  ans = max(ans, max(abs(sum - mn), abs(sum - mx)));
  mn = min(mn, sum);
  mx = max(mx, sum);
 }
 return ans;
}
 int main()
{
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
  double l = -1e4 - 7, r = 1e4 + 7;
 for (int i=0; i<500; i++)
 {
  double a1 = l + (r - l) / 3;
  double a2 = l + (r - l) / 3 * 2;
   double p1 = get(a1);
  double p2 = get(a2);
   if (p1 < p2)
   r = a2;
  else
   l = a1;
 }
  cout.precision(12);
 cout << fixed;
 cout << get(l) << "\n";
 return 0;
}