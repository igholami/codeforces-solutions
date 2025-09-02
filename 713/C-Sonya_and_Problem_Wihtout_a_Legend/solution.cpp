#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 7;
const ll INF = 1e15 + 7;
int comp[N], a[N];
ll dp[N], ndp[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i] -= i;
  comp[i] = a[i];
 }
 sort(comp, comp + n);
 int c = unique(comp, comp + n) - comp;
 for (int i=0; i<n; i++)
 {
  ll mn = INF;
  for (int j=0; j<c; j++)
  {
   mn = min(mn, dp[j]);
   ndp[j] = mn + abs(comp[j] - a[i]);
  }
  memcpy(dp, ndp, sizeof ndp);
 }
 ll ans = INF;
 for (int i=0; i<c; i++)
  ans = min(ans, dp[i]);
 cout << ans << "\n";
 return 0;
}