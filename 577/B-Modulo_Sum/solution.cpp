#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e6 + 7;
const int M = 1e3 + 7;
 bool dp[M], ndp[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n, m;
 cin >> n >> m;
  dp[0] = true;
  for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
   for (int j=0; j<m; j++)
   if (dp[j] == true)
   {
    if ((j + t) % m == 0)
    {
     cout << "YES\n";
     return 0;
    }
    ndp[(j + t) % m] = 1;
   }
  for (int j=0; j<m; j++)
  {
   dp[j] |= ndp[j];
   ndp[j] = 0;
  }
 }
  cout << "NO\n";
 return 0;
}