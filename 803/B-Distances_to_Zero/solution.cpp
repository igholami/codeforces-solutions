#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int INF = 1e9 + 7;
 int a[N], dp[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i], dp[i] = INF;
  for (int i=0; i<n; i++)
  if (a[i] == 0)
   dp[i] = 0;
  else if (i > 0)
   dp[i] = min(dp[i], dp[i-1] + 1);
 for (int i=n-2; i>=0; i--)
  dp[i] = min(dp[i], dp[i+1] + 1);
 for (int i=0; i<n; i++)
  cout << dp[i] << " ";
 cout << "\n";
 return 0;
}