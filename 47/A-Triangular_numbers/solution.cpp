#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<100; i++)
  if (i * (i+1) / 2 == n)
  {
   cout << "YES\n";
   return 0;
  }
 cout << "NO\n";
  return 0;
}