#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
 ll a, ans = 1;
 cin >> a;
 for (ll i = 2; i * i <= a; i++)
  if (a % i == 0)
  {
   ans *= i;
   while(a % i == 0)
    a /= i;
  }
 ans *= a;
 cout << ans << "\n";
}