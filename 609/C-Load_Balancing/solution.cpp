#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int a[N];
int main()
{ 
 int n;
 cin >> n;
 int sum = 0;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  sum += a[i];
 }
 sort(a, a+n);
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  int num = sum / n + (i + sum % n >= n);
  ans += max(num - a[i], 0);
 }
 cout << ans << "\n";
}