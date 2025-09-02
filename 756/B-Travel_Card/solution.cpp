#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int t[N];
int dp[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n; cin >> n;
 for (int i=0; i<n; i++)
  cin >> t[i];
  dp[0] = 0;
 for (int i=0; i<n; i++)
 {
  dp[i+1] = dp[i] + 20;
  int p = upper_bound(t, t+n, t[i] - 90) - t;
  dp[i+1] = min(dp[i+1], dp[p] + 50);
  int q = upper_bound(t, t+n, t[i] - 1440) - t;
  dp[i+1] = min(dp[i+1], dp[q] + 120);
 }
 for (int i=0; i<n; i++)
  cout << dp[i+1] - dp[i] << "\n";
  return 0;
}