#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
const ll MOD = 1e9 + 7;
bool mark[N];
int main()
{
 ios::sync_with_stdio(false);
 ll n, k;
 cin >> n >> k;
 if (k == 0)
 {
  ll ans = 1;
  for (ll i=1; i<=n-1; i++)
   ans *= n, ans %= MOD;
  cout << ans << "\n";
  return 0;
 }
 if (k == 1)
 {
  ll ans = 1;
  for (ll i=1; i<=n; i++)
   ans *= n, ans %= MOD;
  cout << ans << "\n";
  return 0;
 }
 ll p = 1;
 ll cnt = 0;
 while (!mark[p])
 {
  mark[p] = 1;
  cnt++;
  p = p * k % n;
 }
 ll sum = 0;
 for (ll i=0; i<(n-1) / cnt; i++)
  sum += cnt, sum %= MOD;
 sum++;
 sum %= MOD;
 ll ans = 1;
 for (ll i=0; i<(n-1)/cnt; i++)
  ans *= sum, ans %= MOD;
  cout << ans << "\n";
 return 0;
}