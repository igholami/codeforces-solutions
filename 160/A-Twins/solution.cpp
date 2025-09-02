#include <bits/stdc++.h>
using namespace std;
 const int N = 100 + 7;
 int a[N], sum, rem;
 int main()
{
 int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  cin >> a[i];
  rem += a[i];
 }
 sort(a, a+n, greater<int>());
  for (int i=0; i<n; i++)
 {
  if (sum > rem)
  {
   cout << i << "\n";
   return 0;
  }
  sum += a[i];
  rem -= a[i];
 }
 cout << n << "\n";
 return 0;
}