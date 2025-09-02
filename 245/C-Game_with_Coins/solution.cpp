#include <bits/stdc++.h>
using namespace std;
const int N = 1e2 + 7;
int a[N];
int ans;
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=1; i<=n; i++)
  cin >> a[i];
 if (a[n] && n % 2 == 0)
 {
  cout << "-1\n";
  return 0;
 }
 if (n <= 2 && a[1])
 {
  cout << "-1\n";
  return 0;
 }
 for (int i=n; i>=1; i--)
 {
  while (a[i])
  {
   int p = i/2;
   if (a[p])
    a[p]--;
   if (a[2*p])
    a[2*p]--;
   if (a[2*p+1])
    a[2*p+1]--;
   ans++;
  }
 }
 cout << ans << "\n";
 return 0;
}