#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 4e3 + 7;
const int MOD = 1e9 + 7;
 int c[N];
int t[N][N];
string s;
 int main()
{
 ios::sync_with_stdio(false);
 c[0] = c[1] = 1;
 for (int i=2; i<N; i++)
  for (int j=0; j<i; j++)
   c[i] += 1LL * c[j] * c[i-1-j] % MOD, c[i] %= MOD;
  for (int i=0; i<N; i++)
  t[0][i] = 1;
 for (int i=1; i<N; i++)
  for (int j=1; j<=i; j++)
   t[j][i] = (t[j-1][i-1] + t[j][i-1]) % MOD;
  int n, m;
 cin >> n >> m;
 cin >> s;
 int cnt = 0, p = 0, q = 0;
 for (int i=0; i<m; i++)
 {
  if (s[i] == '(')
   cnt++;
  if (s[i] == ')')
   cnt--;
  if (cnt < 0)
   p++, cnt++;
 }
 q = cnt;
 if (p + q + m > n || n % 2 == 1)
 {
  cout << "0\n";
  return 0;
 }
 int need = (n - m - p - q) / 2;
 int ans = 0;
 for (int i=0; i<=need; i++)
  for (int j=0; j<=need - i; j++)
   ans += 1LL * c[j] * c[need - i - j] % MOD * t[j][j+p+i] % MOD * t[need - i - j][need - i- j + q+i] % MOD, ans %= MOD;
 cout << ans << "\n";
 return 0;
}