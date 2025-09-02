#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 int l = 1, r = 1000 * 1000 + 1;
 while (r - l > 1)
 {
  int mid = (l + r) / 2;
  printf("%d\n", mid);
  fflush(stdout);
  string s;
  cin >> s;
  if (s == ">=")
   l = mid;
  else
   r = mid;
 }
 printf("! %d\n", l);
 return 0;
}