#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double ld;
  const ll MOD = 1e9 + 7;
const int N = 5e6 + 7;
 string s;
ld dp[N];
ld sum[N];
  int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  cin >> s;
  int n = s.length();
  cout.precision(12);
 cout << fixed;
  sum[0] = 0;
 for (int i=1; i<=n; i++)
  sum[i] = sum[i-1] + ld(1) / ld(i);
  dp[1] = sum[n];
 for (int i=2; i<=n; i++)
  dp[i] = dp[i-1] - sum[i-1] + sum[n-i+1];
  ld ans = 0;
  for (int i=1; i<=n; i++)
 {
  if (s[i-1] == 'I' || s[i-1] == 'E' || s[i-1] == 'A' || s[i-1] == 'O' || s[i-1] == 'U' || s[i-1] == 'Y')
   ans += dp[i];
 }
  cout << ans;
 return 0;
}