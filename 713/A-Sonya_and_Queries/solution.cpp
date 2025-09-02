#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 map<ll, int> mp;
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  char c;
  ll x;
  cin >> c >> x;
  if (c == '?')
   cout << mp[x] << "\n";
  else
  {
   ll y = 0, k = 1;
   while (x)
    y += ((x % 10) & 1) * k, k *= 10, x /= 10;
   if (c == '+')
    mp[y]++;
   else
    mp[y]--;
  }
 }
 return 0;
}