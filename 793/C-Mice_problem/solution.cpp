#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
const ld eps = 1e-15;
 ll x[2], X[2];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 cin >> x[0] >> x[1] >> X[0] >> X[1];
 ld L = 0;
 ld R = 1e6;
 for (int i=0; i<n; i++)
 {
  ll a[2], b[2];
  cin >> a[0] >> a[1] >> b[0] >> b[1];
  for (int j=0; j<2; j++)
  {
   if (b[j] == 0)
   {
    if (a[j] > x[j] && a[j] < X[j])
     continue;
    else
    {
     cout << "-1\n";
     return 0;
    }
   }
   else
   {
    ld l = ((ld)(x[j] - a[j])) / b[j];
    ld r = ((ld)(X[j] - a[j])) / b[j];
    if (l > r)
     swap(l, r);
    if (r < -eps || r < l - eps)
    {
     cout << "-1\n";
     return 0;
    }
    L = max(L, l);
    R = min(R, r);
   }
  }
 }
 if (R < L + eps)
 {
  cout << "-1\n";
  return 0;
 }
 cout << setprecision(20) << fixed << L << "\n";
 return 0;
}