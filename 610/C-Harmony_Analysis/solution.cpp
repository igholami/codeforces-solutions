#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i = 0; i < 1 << n; i++)
 {
  for (int j = 0; j < 1 << n; j++)
  {
   bool val = 1;
   for (int k=0; k<n; k++)
    if (((i >> k) & 1) && ((j >> k) & 1))
     val ^= 1;
   cout << (val ? '+' : '*');
  }
  cout << "\n";
 }
 return 0;
}