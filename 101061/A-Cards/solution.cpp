#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  ll x;
  cin >> x;
  bool ans = 0;
  while (x % 2 == 0)
   x /= 2, ans ^= 1;
  if (ans == 1)
   cout << "Second Box\n";
  else
   cout << "First Box\n";
 }
  return 0;
}