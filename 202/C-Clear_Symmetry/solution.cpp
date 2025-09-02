#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
 int x;
 cin >> x;
 if (x == 3)
 {
  cout << "5\n";
  return 0;
 }
 for (int i=1; i<=100; i++)
 {
  int need = x;
  if (need % 4 != 0 && i % 2 == 0)
   continue;
  int all;
  if (i % 2 == 0)
    all = ((i - 1) * (i - 1) + 1) / 2;
  else
   all = (i * i + 1) / 2;
  if (all >= need)
  {
   cout << i << "\n";
   return 0;
  }
 }
   return 0;
}