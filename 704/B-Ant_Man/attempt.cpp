#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 7;
const ll INF = (ll)1e18 + 7;
 int a[N], b[N], c[N], d[N], x[N];
ll dp[N], ndp[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, s, e;
 cin >> n >> s >> e;
 s--, e--;
 for (int i=0; i<n; i++)
  cin >> x[i];
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
 for (int i=0; i<n; i++)
  cin >> c[i];
 for (int i=0; i<n; i++)
  cin >> d[i];
  memset(dp, 63, sizeof dp);
 memset(ndp, 63, sizeof ndp);
 dp[0] = 0;
  for (int i=0; i<n; i++)
 {
  for (int j=(i != 0); j < N; j++)
  {
   if (i == s)
   {
    if (j + 1 < N)
     ndp[j + 1] = min(ndp[j + 1], dp[j] - x[i] + d[i]);
    if (j - 1 >= 0)
     ndp[j - 1] = min(ndp[j - 1], dp[j] + x[i] + c[i]);
   }
   else if (i == e)
   {
    if (j + 1 < N)
     ndp[j + 1] = min(ndp[j + 1], dp[j] - x[i] + b[i]);
    if (j - 1 >= 0)
     ndp[j - 1] = min(ndp[j - 1], dp[j] + x[i] + a[i]);
   }
   else
   {
    if (j + 2 < N)
     ndp[j + 2] = min(ndp[j + 2], dp[j] - 2 * x[i] + d[i] + b[i]);
    if (j - 2 >= 0)
     ndp[j - 2] = min(ndp[j - 2], dp[j] + 2 * x[i] + a[i] + c[i]);
    ndp[j] = min(ndp[j], dp[j] + min(c[i] + b[i], a[i] + d[i]));
   }
  }
  memcpy(dp, ndp, sizeof dp);
  memset(ndp, 63, sizeof ndp);
 }
 cout << dp[0] << "\n";
 return 0;
}