#include <bits/stdc++.h>
using namespace std;
 const int N = 5e2 + 7;
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 int neg = 0;
 for (int i=0; i<2*n-1; i++)
 {
  cin >> a[i];
  if (a[i] < 0)
  {
   neg++;
   a[i] *= -1;
  }
 }
 if (neg >= n)
  neg -= n;
 neg %= 2;
 if (neg == 1 && n % 2 == 1)
  neg = 0;
 sort(a, a+2*n-1);
 int sum = 0;
 for (int i=0; i<2*n+1; i++)
  if (i < neg)
   sum -= a[i];
  else
   sum += a[i];
 cout << sum << "\n";
 return 0;
}