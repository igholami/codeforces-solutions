#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 bool dp[N][2];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 dp[0][0] = 1;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  if (x % 2 == 1)
  {
   dp[i+1][0] = dp[i][1];
   dp[i+1][1] = dp[i][0];
  }
  else
  {
   dp[i+1][0] = dp[i][0];
   if (x > 0)
    dp[i+1][1] = dp[i][1];
  }
 }
 if (dp[n][0])
  cout << "YES\n";
 else
  cout << "NO\n";
 return 0;
}