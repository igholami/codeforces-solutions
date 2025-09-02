#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e8 + 7;
 bitset<N> p, mark;
int main()
{
 int l, r;
 scanf("%d %d", &l, &r);
 p[0] = p[1] = 1;
 for (int i=2; i*i<N; i++)
  if (!p[i])
   for (int j=2*i; j<N; j+=i)
    p[j] = true;
 int ans = 0;
 for (int i=1; i*i<N; i++)
  for (int j=i+1; j*j+i*i<N; j+=2)
   if (l <= i*i+j*j && i*i+j*j <= r && !mark[i*i+j*j] && !p[i*i+j*j])
    ans++, mark[i*i+j*j] = true;
 printf("%d\n", ans);
 return 0;
}