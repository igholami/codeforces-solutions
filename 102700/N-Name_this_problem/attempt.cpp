#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<long, long> pll;
 #define FF first
#define SS second
#define XX first
#define YY second
 const int N = 5e3 + 7;
const int LG = 20 + 1;
 ld dp[2][N];
ld c[N];
   int main() {
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 ld ans = n;
 dp[0][0] = 1;
 for (int i=0; i<n; i++) {
  ld p; cin >> p;
  ans *= (1 - p);
  int ii = i & 1;
  int ni = 1 - ii;
  memset(dp[ni], 0, sizeof dp[ni]);
  for (int j=0; j<=i; j++)
  {
   dp[ni][j] += dp[ii][j];
   dp[ni][j+1] += dp[ii][j] * p;
  }
 }
   ld k = 1;
 int nn = n & 1;
 for (int i=0; i<n; i++)
  c[i] = 1;
 for (int i=1; i<=n; i++)
 {
  //cout << i << " " << dp[n][i] << " " << (n+i-2) / 2.0  << "   ***************\n";
  ld tmp = 0;
  ld tmp2 = 0;
  for (int j=0; j<n; j++)
  {
   //cout << c[j][i-1] << " ";
   tmp += dp[nn][i] * c[j] * k * j;
   tmp2 += c[j];
  }
  ans += tmp / tmp2;
  //cout << "\n";
  //ans += dp[n][i] * (n+i-2) / 2.0 * k;
  k *= -1;
   for (int j=n-1; j>=i; j--)
   c[j] = c[j-1];
  c[i-1] = 0;
  for (int j=i; j<n; j++)
   c[j] += c[j-1];
 }
 cout << setprecision(12) << fixed << ans << "\n";
   return 0;
}