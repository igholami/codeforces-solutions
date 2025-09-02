#include <bits/stdc++.h>
using namespace std;
 typedef pair<int, int> pii;
typedef long long ll;
 #define X first
#define Y second
#define mp make_pair
 const int N = 5e3 + 7;
const int MOD = 1e9 + 7;
 pii base = {87971, 789123};
pii mod = {1e9 + 7, 1e9 + 9};
pii pw[N];
 pii mul(pii a, pii b)
{
 return {1LL * a.X * b.X % mod.X, 1LL * a.Y * b.Y % mod.Y};
}
pii add(pii a, pii b)
{
 return {(a.X + b.X) % mod.X, (a.Y + b.Y) % mod.Y};
}
 int dp[N][N];
int ps[N][N];
int pp[N];
pair<int, int> hsh[N][N];
int n;
string s;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 cin >> s;
  pw[0] = {1, 1};
 for (int i=1; i<N; i++)
  pw[i] = mul(pw[i-1], base);
  for (int i=0; i<n; i++)
  for (int j=i; j<n; j++)
   hsh[i][j+1] = add(mul(hsh[i][j], base), {s[j], s[j]});
 dp[0][0] = 1;
 for (int i=0; i<n; i++)
 {
  ps[i][0] = dp[i][0];
  for (int j=1; j<N; j++)
   ps[i][j] = (ps[i][j-1] + dp[i][j]) % MOD;
  for (int j=0; j<=i; j++)
  {
   if (s[i-j] == '0')
    continue;
   dp[i+1][j+1] = ps[i-j][j];
   int pos = i - 2*j - 1;
   int p = i - j;
   if (pos < 0 || s[pos] == '0')
    continue;
   int l = 0, r = j+2;
   while (r - l > 1)
   {
    int mid = (r + l) / 2;
    if (hsh[pos][pos+mid] == hsh[p][p+mid])
     l = mid;
    else
     r = mid;
   }
   if (l == j+1 || s[p+l] < s[pos+l])
    continue;
   dp[i+1][j+1] += dp[p][j+1];
   dp[i+1][j+1] %= MOD;
  }
 }
 int ans = 0;
 for (int i=0; i<=n; i++)
  ans += dp[n][i], ans %= MOD;
 cout << ans << "\n";
 return 0;
}