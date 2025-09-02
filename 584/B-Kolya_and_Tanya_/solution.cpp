#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
int p7[N], p27[N];
int main()
{
 int n;
 cin >> n;
 p7[0] = p27[0] = 1;
 for (int i=1; i<=n; i++)
 {
  p7[i] = 1LL * p7[i-1] * 7 % MOD;
  p27[i] = 1LL * p27[i-1] * 27 % MOD;
 }
 int ans = 0;
 for (int i=0; i<n; i++)
  ans += 1LL * p7[i] * 20 % MOD * p27[n-i-1] % MOD, ans %= MOD;
 cout << ans << "\n";
 return 0;
}