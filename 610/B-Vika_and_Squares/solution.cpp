#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
int a[N];
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 int mn = 0;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  if (a[mn] > a[i])
   mn = i;
 }
 ll ans = 0;
 ll cnt = 0;
 for (int i=0; i<n; i++)
  if (a[(i+mn)%n] == a[mn])
  {
   ans = max(ans, cnt);
   cnt = 0;
  }
  else
   cnt++;
 ans = max(ans, cnt);
 ans += 1LL * a[mn] * n;
 cout << ans << "\n";
 return 0;
}