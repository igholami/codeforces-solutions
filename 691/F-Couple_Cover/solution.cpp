#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e6 + 7;
 ll cnt[N];
ll ans[N];
 int main()
{
  int n;
 scanf("%d", &n);
 for (int i=0; i<n; i++)
 {
  int x;
  scanf("%d", &x);
  cnt[x]++;
 }
  for (int i=1; i<N; i++)
  for (int j=1; j<=i && j*i<N; j++)
   if (i == j)
    ans[i*j] += cnt[i] * (cnt[i]-1);
   else
    ans[i*j] += cnt[i] * cnt[j] * 2;
 for (int i=1; i<N; i++)
  ans[i] += ans[i-1];
 int m;
 scanf("%d", &m);
 while (m--)
 {
  int x;
  scanf("%d", &x);
  printf("%I64d\n", 1LL * n * (n-1) - ans[x-1]);
 }
 return 0;
}