#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int a[N];
int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> a[i];
 int ans = 0;
 for (int i=1; i<n; i++)
  if (__gcd(a[i], a[i-1]) > 1)
   ans++;
 cout << ans << "\n";
 for (int i=0; i<n; i++)
 {
  if (i > 0 && __gcd(a[i], a[i-1]) > 1)
   cout << 1 << " ";
  cout << a[i] << " ";
 }
 cout << "\n";
 return 0;
}