#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 map<ll, ll> mp;
  int main() {
 ios::sync_with_stdio(false);
  int n;
 ll k;
 cin >> n >> k;
   for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  mp[x]++;
 }
  while (k > 0 && mp.size() > 1)
 {
  auto x = mp.begin();
  auto y = mp.rbegin();
  ll total;
  if (x->second < y->second)
  {
   auto xx = x;
   xx++;
   ll dif = xx->first - x->first;
   total = min(dif * x->second, k);
   ll move = total / x->second;
   auto con = *x;
   mp.erase(con.first);
   mp[con.first + move] += con.second;
  }
  else
  {
   auto yy = y;
   yy++;
   ll dif = y->first - yy->first;
   total = min(dif * y->second, k);
   ll move = total / y->second;
   auto con = *y;
   mp.erase(con.first);
   mp[con.first - move] += con.second;
  }
  k -= total;
  if (k == 0)
   break;
 }
  cout << mp.rbegin()->first - mp.begin()->first << "\n";
  return 0;
}