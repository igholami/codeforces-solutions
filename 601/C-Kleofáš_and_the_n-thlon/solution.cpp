#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double ld;
 const int N = 1e5 + 5;
 ld ps[N], a[N];
int x[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 int n, m;
 scanf("%d %d", &n, &m);
 int sum = 0;
 for (int i=0; i<n; i++)
 {
  scanf("%d", &x[i]);
  sum += x[i];
 }
  cout.precision(12);
 cout << fixed;
  if (m == 1)
 {
  cout << (ld)(1) << "\n";
  return 0;
 }
  a[0] = 1;
  for (int i=0; i<n; i++)
 {
  for (int j=0; j+1<sum; j++)
   ps[j+1] = ps[j] + a[j] / (i == 0 ? 1 : m-1);
  for (int j=0; j<sum; j++)
  {
   a[j] = 0;
   int r, l;
    r = max(j, 0);
   l = max(j-x[i]+1, 0);
   a[j] += ps[r] - ps[l];
    r = max(j-x[i], 0);
   l = max(j-m, 0);
   a[j] += ps[r] - ps[l];
  }
  for (int j=0; j+1<sum; j++)
   ps[j+1] = 0;
 }
 ld ans = 0;
 for (int i=0; i<sum; i++)
  ans += a[i];
 cout << ans + 1 << "\n";
 return 0;
}