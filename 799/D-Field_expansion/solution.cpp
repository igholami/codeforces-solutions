#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int A = 80;
 int q[N];
int dp[A][N];
 int main()
{
 ios::sync_with_stdio(false);
  int a, b, x, y, n;
 cin >> a >> b >> x >> y >> n;
 for (int i=0; i<n; i++)
  cin >> q[i];
 sort(q, q+n);
 reverse(q, q+n);
 n = min(n, A);
 int ans = A + 10;
 for (int p=0; p<2; p++)
 {
  memset(dp, 0, sizeof dp);
  dp[0][x] = y;
  for (int i=0; i+1<A; i++)
   for (int j=0; j<N; j++)
   {
    ll nw = 1LL * j * q[i];
    nw = min(nw, 1LL * N-1);
    dp[i+1][nw] = max(dp[i+1][nw], dp[i][j]);
    nw = 1LL * dp[i][j] * q[i];
    nw = min(nw, 1LL * N-1);
    dp[i+1][j] = max(1LL * dp[i+1][j], nw);
   }
  for (int i=0; i<A; i++)
   for (int j=0; j<N; j++)
    if (j >= a && dp[i][j] >= b)
     ans = min(ans, i);
  swap(a, b);
 }
 if (ans == A + 10)
  cout << "-1\n";
 else
  cout << ans << "\n";
 return 0;
}