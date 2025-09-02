#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N =1e5 + 7;
 bool prime(ll x)
{
 for (ll i = 2; i * i <= x; i++)
  if (x % i == 0)
   return false;
 return true;
}
 int main()
{
 ios::sync_with_stdio(false);
  ll x;
 cin >> x;
 if (prime(x))
  cout << "1\n";
 else if (x % 2 == 0 || prime(x-2))
  cout << "2\n";
 else
  cout << 3 << "\n";
 return 0;
}