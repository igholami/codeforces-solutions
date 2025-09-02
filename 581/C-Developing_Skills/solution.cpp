#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int a[N];
bool cmp(int a, int b)
{
 return a % 10 > b % 10;
}
int main()
{
 int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n, cmp);
 for (int i=0; i<n; i++)
 {
  int need = 10 - a[i] % 10;
  if (a[i] < 100 && need <= k)
  {
   k -= need;
   a[i] += need;
  }
 }
 for (int i=0; i<n; i++)
 {
  int use = min(100 - a[i], k);
  a[i] += use;
  k -= use;
 }
 int ans = 0;
 for (int i=0; i<n; i++)
  ans += a[i] / 10;
 cout << ans << "\n";
 return 0;
}