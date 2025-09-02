#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int M = 100 + 2;
const ll INF = (ll)1e18 + 7;
 ll dp[2][N];
pair<ll, int> cov[2][N];
ll a[N], ps[N], d[N];
int cnt = 0;
 ll roof(ll a, ll b)
{
 if (a < 0)
  return 0;
 if (b == 0)
  return INF;
 return (a + b - 1) / b;
}
 ll init_height(int t, int x)
{
 return dp[t][x] + ps[x];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m, p;
 cin >> n >> m >> p;
 for (int i=1; i<n; i++)
 {
  cin >> d[i];
  d[i] += d[i-1];
 }
 for (int i=0; i<m; i++)
 {
  int x;
  cin >> x >> a[i];
  a[i] -= d[--x];
 }
 sort(a, a+m);
 for (int i=m-1; i>=0; i--)
  a[i] -= a[0];
 for (int i=0; i<m; i++)
  ps[i+1] = ps[i] + a[i];
 memset(dp, 31, sizeof dp);
 dp[1][0] = 0;
 for (int i=0; i<p; i++)
 {
  int A = i % 2;
  int B = A ^ 1;
  cnt = 1;
  dp[A][0] = 0;
  cov[B][0] = {0, 0};
  for (int j=0; j<m; j++)
  {
   int k = (lower_bound(cov[B], cov[B] + cnt, make_pair(1LL * a[j] + 1, 0))-1) -> second;
   dp[A][j+1] = dp[B][k] + a[j] * (j+1-k) - (ps[j+1] - ps[k]);
   //cout << i << " " << j+1 << " " << k << " " << dp[A][j+1] << "\n";
   while (cnt && roof(init_height(B, j+1) - init_height(B, cov[B][cnt-1].second), j+1 - cov[B][cnt-1].second) <= cov[B][cnt-1].first)
    cnt--;
   if (!cnt)
    cov[B][cnt++] = {0, j+1};
   else
   {
    ll tm = roof(init_height(B, j+1) - init_height(B, cov[B][cnt-1].second), j+1 - cov[B][cnt-1].second);
    if (tm != INF)
     cov[B][cnt++] = {tm, j+1};
   }
  }
 }
 cout << dp[(p-1)%2][m] << "\n";
 return 0;
}