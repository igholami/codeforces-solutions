#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 for (int i=0; i<t; i++)
 {
  ll x;
  cin >> x;
  int y = x % 14;
  if (x > 14 && 1 <= y && y <= 6)
   cout << "YES\n";
  else
   cout << "NO\n";
 }
   return 0;
}