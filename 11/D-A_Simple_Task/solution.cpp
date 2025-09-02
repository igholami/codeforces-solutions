#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 20;
 ll dp[1 << N][N];
bool mat[N][N];
 int main()
{
 int n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  mat[u][v] = 1;
  mat[v][u] = 1;
 }
  for (int i=0; i<n; i++)
  dp[1 << i][i] = 1;
  for (int i=1; i<1 << n; i++)
  for (int j=0; j<n; j++)
  {
   int lb = 0;
   for (int k=0; k<n; k++)
    if ((i >> k) & 1)
    {
     lb = k;
     break;
    }
   for (int k=lb; k<n; k++)
    if (mat[j][k] && !((i >> k) & 1))
    {
     int mask = i + (1 << k);
     dp[mask][k] += dp[i][j];
    }
  }
 /* for (int i=0; i<n; i++)
  for (int j=0; j<1 << n; j++)
   cout << bitset<4>(j) << " " << i << " : " << dp[j][i] << "\n"; */
  ll ans = 0;
 for (int i=0; i<n; i++)
  for (int j=i+1; j<n; j++)
   if (mat[i][j])
    for (int mask = 0; mask < 1 << n; mask++)
     if ((mask & (-mask)) == (1 << i))
     {
      int nmask = mask - (1 << i) - (1 << j);
      if (nmask == 0)
       continue;
      ans += dp[mask][j];
     }
  cout << ans / 2 << "\n";
 return 0;
}