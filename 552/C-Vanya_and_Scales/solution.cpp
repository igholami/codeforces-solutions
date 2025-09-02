#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
 const int N = 1e5 + 10;
  int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  ll w, m;
 cin >> w >> m;
  if (w == 2)
 {
  cout << "YES\n";
  return 0;
 }
  ll rem = 0;
 while (m + rem > 0)
 {
  m += rem;
  rem = 0;
   ll it = m % w;
  m /= w;
   if (it != 1 && it != w-1 && it != 0)
  {
   cout << "NO\n";
   return 0;
  }
  if (it == w-1)
   rem = 1;
 }
  cout << "YES\n";
  return 0;
}