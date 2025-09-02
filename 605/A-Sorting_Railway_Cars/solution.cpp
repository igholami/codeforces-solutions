#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> ls;
int a[N];
int dp[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  dp[a[i]] = dp[a[i]-1] + 1;
  ans = max(ans, dp[a[i]]);
 }
 cout << n - ans << "\n";
 return 0;
}