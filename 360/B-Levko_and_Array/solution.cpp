#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
const int N = 2000 + 7;
int a[N];
int dp[N][2];
int n, k;
 bool issac(int x)
{
 memset(dp, 0, sizeof dp);
 for (int i=1; i<=n; i++)
 {
  dp[i][1] = min(dp[i-1][0], dp[i-1][1]) + 1;
  dp[i][0] = i-1;
  for (int j=0; j<i-1; j++)
   if (abs(a[i-j-2] - a[i-1]) <= x * (j+1))
    dp[i][0] = min(dp[i][0], dp[i-j-1][0] + j);
 }
 if (min(dp[n][0], dp[n][1]) <= k)
  return true;
 else
  return false;
}
 main()
{
 ios::sync_with_stdio(false);
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int l = -1, r = 2e9 + 7;
 while (r - l > 1)
 {
  int mid = (l + r) / 2;
  if (issac(mid))
   r = mid;
  else
   l = mid;
 }
 cout << r << "\n";
 return 0;
}