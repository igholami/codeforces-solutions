#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 int n, k;
 scanf("%d %d", &n, &k);
 if (k > n / 2)
  k = n - k;
 ll cnt = 0;
 ll all = 1;
 int v = 0;
 int rem = 0;
 for (int i=0; i<n; i++)
 {
  int u = v + k;
  if (u > n)
   cnt++;
  cnt += rem;
  rem = 0;
  all += cnt + 1;
  if (u > n)
   u -= n, rem = 1;
  v = u;
  printf("%I64d ", all);
 }
 printf("\n");
 return 0;
}