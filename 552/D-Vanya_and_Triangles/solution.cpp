#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double ld;
 const int N = 2e3 + 10;
const int M = 2e2 + 10;
 int x[N], y[N];
 map<ld, int> mp;
map<ld, int> :: iterator it;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  ll n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  cin >> x[i] >> y[i];
 }
  ll ans = 0;
  for (ll i=0; i+2<n; i++)
 {
  ans += (n-i-1) * (n-i-2) / 2;
   ll cnt = 0;
   for (int j=i+1; j<n; j++)
   if (x[i] == x[j])
    cnt++;
   else
    mp[ld(y[i] - y[j]) / ld(x[i] - x[j])]++;
   ans -= cnt * (cnt-1) / 2;
   for (it = mp.begin(); it != mp.end(); it++)
  {
   ll x = it->second;
   ans -= x * (x-1) / 2;
  }
   mp.clear();
 }
  cout << ans;
}