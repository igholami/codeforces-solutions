#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
 const int N = 1e6 + 7;
 ld dp[N], ps[N];
  int main() {
 ios::sync_with_stdio(false);
  dp[0] = 0;
 int n, a, b;
 cin >> n >> a >> b;
 for (int i=1; i<=n; i++) {
  int s = max(0, i-b);
  int e = min(max(0, i-a+1), i);
  dp[i] = ((ps[e] - ps[s]) / (b - a + 1) + 1);
  if (a == 0) {
   dp[i] *= (b-a+1);
   dp[i] /= (b-a);
  }
  ps[i+1] = ps[i] + dp[i];
 }
 cout << fixed << setprecision(12) << "\n";
 cout << dp[n] << "\n";
  return 0;
}