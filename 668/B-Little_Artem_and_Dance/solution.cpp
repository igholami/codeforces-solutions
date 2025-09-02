#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 int g[N];
 int n, q;
 inline void ok(int &x)
{
 if (x < 0)
  x += n;
}
 inline void o(int &x)
{
 if (x >= n)
  x -= n;
}
 int main()
{
 scanf("%d %d", &n, &q);
  int mv0 = 0, mv1 = 0;
  while (q--)
 {
  int t;
  scanf("%d", &t);
  if (t == 1)
  {
   int x;
   scanf("%d", &x);
   ok(x);
   mv0 += x;
   o(mv0);
   mv1 += x;
   o(mv1);
  }
  else
  {
   if (mv0 % 2 == 0)
   {
    mv0++;
    o(mv0);
    mv1 += n-1;
    o(mv1);
   }
   else
   {
    mv1++, mv1 %= n;
    o(mv1);
    mv0 += n-1;
    o(mv0);
   }
  }
 }
  for (int i=0; i<n; i++)
  if (i % 2 == 0)
  {
   int pos = i+mv0;
   o(pos);
   g[pos] = i + 1;
  }
  else
  {
   int pos = i+mv1;
   o(pos);
   g[pos] = i + 1;
  }
   for (int i=0; i<n; i++)
  printf("%d ", g[i]);
 printf("\n");
 return 0;
}