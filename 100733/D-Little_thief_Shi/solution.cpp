#include <iostream>
#include <algorithm>
 using namespace std;
 #define int long long
 #define __sz(x) ((int)(x).size())
typedef long long LL;
typedef long double LD;
 const int maxN = 1e6 + 7;
 int dp[maxN], mx[maxN] ,val[maxN];
 main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 int n;
 cin >> n;
 for (int i = 1; i <= n; ++i)
  cin >> val[i];
 if (n == 1) {
  cout << val[1] << "\n";
  return 0;
 } else if (n == 2) {
  cout << max(val[1], val[2]) << "\n";
 }
 dp[0] = 0;
 mx[0] = 0;
 dp[1] = val[1];
 mx[1] = dp[1];
 dp[2] = max(val[1], val[2]);
 mx[2] = dp[2];
 for (int i = 3; i <= n; ++i) {
  dp[i] = val[i] + mx[i - 3];
  mx[i] = max(mx[i - 1], dp[i]);
 }
 cout << *max_element(dp, dp + n + 1) << "\n";
 return 0;
}