#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 18;
 ld dp[1 << N][N];
ld p[N][N];
int n;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   cin >> p[i][j];
 for (int i=0; i<n; i++)
  dp[1 << i][i] = 1;
 for (int mask = 1; mask < 1<< n; mask++)
  if (__builtin_popcount(mask) >= 2)
  {
   vector<int> v;
   for (int i=0; i<n; i++)
    if ((mask >> i) & 1)
     v.push_back(i);
   for (auto a : v)
   {
    ld res1 = 0, res2 = 0;
    for (auto b : v)
     if (a != b)
     {
      res1 = res1 + dp[mask ^ (1 << a)][b] * p[a][b];
      res2 = max(res2, dp[mask ^ (1 << b)][a] * p[a][b]);
     }
    dp[mask][a] = max(res1, res2);
   }
  }
 cout << setprecision(15) << fixed;
 cout << dp[(1<<n)-1][0] << "\n";
 return 0;
}