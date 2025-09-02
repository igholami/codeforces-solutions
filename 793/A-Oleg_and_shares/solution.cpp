#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n);
 ll ans = 0;
 for (int i=1; i<n; i++)
  if (a[i] % k != a[0] % k)
  {
   cout << "-1\n";
   return 0;
  }
  else
   ans += (a[i] - a[0]) / k;
 cout << ans << "\n";
 return 0;
}