#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int a[N];
int dp[N][3];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  dp[i+1][0] = dp[i+1][1] = dp[i+1][2] = min(dp[i][0], min(dp[i][1], dp[i][2])) + 1;
  if (x & 1)
   dp[i+1][1] = min(dp[i+1][1], min(dp[i][0], dp[i][2]));
  if (x & 2)
   dp[i+1][2] = min(dp[i+1][2], min(dp[i][0], dp[i][1]));
 }
 cout << min(dp[n][0], min(dp[n][1], dp[n][2])) << "\n";
  return 0;
}