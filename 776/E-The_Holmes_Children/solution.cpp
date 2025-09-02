#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e6 + 7;
const int MOD = 1e9 + 7;
 map<ll, int> mp;
 int main()
{
 ios::sync_with_stdio(false);
   ll n, k;
 cin >> n >> k;
 ll tmp = n;
 for (ll i=2; i*i<=tmp; i++)
  while (tmp % i == 0)
   tmp /= i, mp[i]++;
 if (tmp != 1)
  mp[tmp]++;
 for (int j=0; j<(k+1) / 2;  j++)
 {
  map<ll, int> nw;
  for (auto &x: mp)
  {
   if (x.second > 1)
    nw[x.first] += x.second - 1;
   ll tmp = x.first-1;
   for (ll i = 2; i * i <= tmp; i++)
    while (tmp % i == 0)
     tmp /= i, nw[i]++;
   if (tmp != 1)
    nw[tmp]++;
  }
  mp = nw;
  if (mp.empty())
   break;
  /*for (auto &x : mp)
   cout << x.first << " " << x.second << "\n";
  cout << "\n";*/
 }
 ll res = 1;
 for (auto &x : mp)
  for (int i=0; i<x.second; i++)
   res = res * x.first % MOD;
 cout << res << "\n";
 return 0;
}