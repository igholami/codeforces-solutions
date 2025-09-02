#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
  int main()
{
 ios::sync_with_stdio(false);
  string s;
 cin >> s;
 ll ans = 0;
 ll cost = 1;
 for (auto x : s)
 {
  if (x == 'a')
   cost = 2LL * cost % MOD;
  else
   ans = (ans + cost - 1 + MOD) % MOD;
 }
 cout << ans << "\n";
  return 0;
}