#include <bits/stdc++.h>
using namespace std;
 const int N = 500 + 7;
int dp[N];
 inline int half(int a)
{
 return a == 1 ? 1 : a / 2;
}
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 for (int o=0; o<t; o++)
 {
  int n;
  cin >> n;
  for (int i=0; i<=n; i++)
   dp[i] = 0;
  for (int i=0; i<n; i++)
  {
   int x; cin >> x;
   for (int j=half(i+1); j>0; j--)
    dp[j] = max(dp[j], dp[j-1] + x);
  }
  cout << "Spree #" << o + 1 << ": " << dp[half(n)] << "\n";
  }
  return 0;
}