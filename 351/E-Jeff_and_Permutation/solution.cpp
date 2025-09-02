#include <bits/stdc++.h>
using namespace std;
const int N = 2e3 + 7;
int a[N];
int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i] = abs(a[i]);
 }
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  int b = 0, f = 0;;
  for (int j=0; j<i; j++)
   if (a[j] < a[i])
    b++;
  for (int j=i+1; j<n; j++)
   if (a[j] < a[i])
    f++;
  ans += min(f, b);
 }
 cout << ans << "\n";
}