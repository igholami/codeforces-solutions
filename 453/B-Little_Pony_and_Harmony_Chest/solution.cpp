#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 100 + 1;
const int M = 17;
const int MX = 60;
 vector<int> x;
int num[MX], out[N];
int dp[N][1 << M];
pair<int, int> par[N][1 << M];
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=2; i<MX; i++)
  for (int j=2; j<=i; j++)
   if (i % j == 0)
   {
    if (i == j)
     x.push_back(i);
    break;
   }
 for (int i=1; i<MX; i++)
  for (int j=0; j<x.size(); j++)
   if (i % x[j] == 0)
    num[i] += 1 << j;
 int n;
 cin >> n;
 memset(dp, 63, sizeof dp);
 dp[0][0] = 0;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  for (int k=1; k<MX; k++)
   for (int j=0; j < (1 << (x.size())); j++)
    if ((j & num[k]) == 0 && dp[i+1][j | num[k]] > dp[i][j] + abs(k - t))
    {
     dp[i+1][j | num[k]] = dp[i][j] + abs(k - t);
     par[i+1][j | num[k]] = {k, j};
    }
 }
 int ans = 0;
 for (int i=0; i < (1 << (x.size())); i++)
  if (dp[n][i] < dp[n][ans])
   ans = i;
 for (int i=n; i>0; i--)
 {
  out[i-1] = par[i][ans].first;
  ans = par[i][ans].second;
 }
 for (int i=0; i<n; i++)
  cout << out[i] << " ";
 cout << "\n";
 return 0;
}