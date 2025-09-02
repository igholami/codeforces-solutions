#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int MOD = 1e9 + 7;
int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 for (int _=0; _<t; _++)
 {
  int n;
  string s;
  cin >> n >> s;
  ll ans = 0;
  for (int i=0; i<n; i++)
  {
   ll L = 1LL * i * (i+1) / 2 % MOD;
   ll R = 1LL * (n - i) * (i+1+n) / 2 % MOD;
   ans -= 1LL * s[i] * (n - i) % MOD * L % MOD;
   ans += 1LL * s[i] * (i + 1) % MOD * R % MOD;
   ans = (ans % MOD + MOD) % MOD;
  }
  cout << "Case " << _ + 1 << ": " << ans << "\n";
 }
    return 0;
}