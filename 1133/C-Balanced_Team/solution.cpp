#include <bits/stdc++.h>
using namespace std;
 const int N = 2e5 + 7;
int a[N];
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n);
 int p = 0;
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  while (p < n && a[p] - a[i] <= 5)
   p++;
  ans = max(ans, p - i);
 }
 cout << ans << "\n";
}