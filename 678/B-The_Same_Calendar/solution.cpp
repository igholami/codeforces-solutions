#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 bool k(int x)
{
 return x % 400 == 0 || (x % 4 == 0 && x % 100 != 0);
}
 int main()
{
 ios::sync_with_stdio(false);
  int y;
 cin >> y;
 int d = 0;
 for (int i=y; ; i++)
 {
  d += 365;
  if (k(i))
   d++;
  d %= 7;
  if (d % 7 == 0 && k(i+1) == k(y))
  {
   cout << i+1 << "\n";
   return 0;
  }
 }
 return 0;
}