#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e6 + 7;
 ll dp[N];
ll dp2[N];
ll dp3[N];
ll suf[N];
ll a[N];
ll cost[N];
ll r1, r2, r3;
ll n, d;
 void calc_dp(ll* dp) {
 dp[0] = 0;
 for (int i=0; i<n; i++) {
  dp[i+1] = min(dp[i+1], dp[i] + a[i] * r1 + r3);
  dp[i+1] = min(dp[i+1], dp[i] + 2 * d + cost[i]);
  dp[i+2] = min(dp[i+2], dp[i] + 2 * d + cost[i] + cost[i+1]);
 }
}
 int main() {
 ios::sync_with_stdio(false);
 cin >> n >> r1 >> r2 >> r3 >> d;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cost[i] = min(min(r1 + r2, (a[i] + 2) * r1), a[i] * r1 + r3);
  memset(dp, 63, sizeof dp);
 calc_dp(dp);
  memset(dp3, 63, sizeof dp3);
 dp3[0] = 0;
 for (int i=0; i<n; i++) {
  dp3[i+1] = min(dp3[i+1], dp3[i] + d + cost[i]);
  dp3[i+1] = min(dp3[i+1], dp[i+1]);
 }
   memset(dp2, 63, sizeof dp2);
 reverse(a, a+n);
 reverse(cost, cost+n);
 calc_dp(dp2);
   reverse(a, a+n);
 reverse(cost, cost+n);
  //for (int i=0; i<n; i++)
 // cout << a[i] << " ";
 //cout << "\n";
 //for (int i=0; i<n; i++)
 // cout << cost[i] << " ";
 //cout << "\n";
 //for (int i=0; i<n; i++)
 // cout << dp[i+1] << " ";
 //cout << "\n";
 //for (int i=0; i<n; i++)
 // cout << dp2[n-i] << " ";
 //cout << "\n";
 //for (int i=0; i<n; i++)
 // cout << dp3[i+1] << " ";
 //cout << "\n";
  ll ans = dp[n];
 for (int i=0; i<n; i++) {
  //cout << dp3[i] << " " << dp2[n-i] << " " << n - i - 1 << "\n";
  ans = min(ans, dp3[i] + dp2[n-i] + (n - i - 1) * d);
 }
 cout << ans + (n - 1) * d << "\n";
  }