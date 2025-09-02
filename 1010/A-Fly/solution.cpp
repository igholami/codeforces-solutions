#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e3 + 7;
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 long double res = 0;
 for (int i=0; i<n; i++)
  cin >> a[2 * i];
 cin >> a[2 * n - 1];
 for (int i=1; i<n; i++)
  cin >> a[2 * i - 1];
  res = m;
 for (int i=2*n-1; i>=0; i--)
 {
  if (a[i] == 1)
  {
   cout << "-1\n";
   return 0;
  }
  long double nw = res / (a[i] - 1);
  res += nw;
 }
  cout << setprecision(12) << fixed << res - m << "\n";
 return 0;
}