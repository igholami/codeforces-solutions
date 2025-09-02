#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e3 + 7;
ll x[N];
ld y[N];
 int main()
{
 ios::sync_with_stdio(false);
  ll n, r;
 cin >> n >> r;
 cout << setprecision(12) << fixed;
 for (int i=0; i<n; i++)
 {
  cin >> x[i];
  y[i] = r;
  for (int j=0; j<i; j++)
  {
   ll dx = abs(x[i] - x[j]);
   if (dx <= 2 * r)
   {
    y[i] = max(y[i], y[j] + sqrt(4 * r * r - dx * dx));
   }
  }
  cout << y[i] << " ";
 }
 cout << "\n";
 return 0;
}