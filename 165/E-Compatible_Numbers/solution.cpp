#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
const int LG = 22;
int dp[1 << LG], ndp[1 << LG];
int a[N];
int main()
{
 ios::sync_with_stdio(false);
 memset(dp, -1, sizeof dp);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  dp[x] = x;
  a[i] = x;
 }
 for (int i=1; i<=LG; i++)
 {
  for (int mask=0; mask < 1 << LG; mask++)
   ndp[mask] = max(dp[mask], ((mask >> (i-1)) & 1) ? dp[mask ^ (1 << (i-1))] : -1);
  memcpy(dp, ndp, sizeof dp);
 }
 for (int i=0; i<n; i++)
  cout << dp[(~a[i]) & ((1 << LG) - 1)] << " ";
 cout << "\n";
 return 0;
}