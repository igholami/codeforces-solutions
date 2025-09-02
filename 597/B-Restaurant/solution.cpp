// JFWU
#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 7;
pair<int, int> p[N];
int dp[N];
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=1; i<=n; i++)
  cin >> p[i].second >> p[i].first;
 sort(p+1, p+n+1);
 for (int i=1; i<=n; i++)
 {
  int pos = lower_bound(p, p+n+1, make_pair(p[i].second, 0)) - p;
  pos--;
  dp[i] = max(dp[pos] + 1, dp[i-1]);
 }
 cout << dp[n] << "\n";
 return 0;
}