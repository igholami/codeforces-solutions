#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100 + 7;
const int MOD = 1e9 + 7;
 string s;
int p2[N];
  int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> s;
 int n = s.length();
  p2[0] = 1;
 for (int i=1; i<=n; i++)
  p2[i] = p2[i-1] * 2 % MOD;
  int ans = 0;
 for (int i=0; i<n; i++)
  if (s[i] == '1')
   ans += 1LL * p2[i] * p2[n - i - 1] % MOD * p2[n - i - 1] % MOD, ans %= MOD;
  cout << ans << "\n";
 return 0;
}