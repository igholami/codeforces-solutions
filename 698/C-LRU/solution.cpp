#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 21;
 double dp[1 << (N-1)];
double hp[1 << (N-1)][N];
double a[N], ans[N];
int main()
{
 int n, k;
 scanf("%d %d", &n, &k);
 for (int i=0; i<n; i++)
  scanf("%lf", &a[i]);
 for (int mask = 1; mask <1 << n; mask++)
 {
  for (int i=1; i<=n; i++)
   hp[mask][i] = hp[mask][i-1] + ((mask >> (i-1)) & 1) * hp[mask ^ (1 << (i-1))][i-1];
  double calc = 0;
  bool flag = true;
  for (int i=0; i<n; i++)
   if ((mask >> i) & 1)
   {
    if (!a[i])
     flag = false;
    calc += a[i];
   }
  if (!flag || abs(calc - 1) < 1e-11)
   continue;
  calc /= (1 - calc);
  dp[mask] = calc - hp[mask][n];
  for (int i=0; i<=n; i++)
   hp[mask][i] += dp[mask];
  if (__builtin_popcount(mask) < k)
   for (int i=0; i<n; i++)
    if (!((mask >> i) & 1))
     ans[i] += dp[mask] * a[i];
 }
 for (int i=0; i<n; i++)
  printf("%.10lf ", ans[i] + a[i]);
 printf("\n");
 return 0;
}