#include <cstdio>
 using namespace std;
 const int N = 5 * 1e6 + 10;
int num[N];
 int main()
{ 
 for (int i=2; i<N; i++)
  if (!num[i])
   for (int j=i; j<N; j+=i)
   {
    int t = j;
    while (t % i == 0)
    {
     num[j]++;
     t/=i;
    }
   }
  for (int i=1; i<N; i++)
  num[i] += num[i-1];
  int t;
 scanf("%d", &t);
  for (int i=0; i<t; i++)
 {
  int a, b;
  scanf("%d %d", &a, &b);
  printf("%d\n", num[a] - num[b]);
 }
 return 0;
}