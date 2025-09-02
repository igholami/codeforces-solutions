#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while (t--)
 {
  ll a, b;
  cin >> a >> b;
  ll x = a + b;
  bool flag = (a - b == 1);
  for (ll i = 2; i * i <= x; i++)
   if (x % i == 0)
    flag = false;
  if (!flag)
   cout << "NO";
  else
   cout << "YES";
  cout << "\n";
 }
  return 0;
}