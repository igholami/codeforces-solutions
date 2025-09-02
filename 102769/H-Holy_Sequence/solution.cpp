//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 #define int long long
 using namespace std;
 const int maxn = 3003;
 int n, M;
 int sp[maxn][maxn];
int ep[maxn][maxn];
int dp[maxn][maxn];
int xp[maxn][maxn];
int ans[maxn];
 int solve()
{
  cin >> n >> M;
    sp[0][0] = 1;
  for (int i = 0; i <= n; i ++)
    ep[0][i] = 1;
  for (int l = 1; l <= n; l ++)
    {
      for (int i = 1; i <= n; i ++)
 sp[l][i] = (sp[l - 1][i] * i + sp[l - 1][i - 1]) % M;
      for (int i = n; i >= 1; i --)
 if (l == 1)
   ep[l][i] = 1;
 else
   ep[l][i] = (ep[l - 1][i] * i + ep[l - 1][i + 1]) % M;
    }
   for (int i = n; i >= 1; i --)
    {
      ans[i] = 0;
      for (int l = 1; l <= n; l ++)
 {
   dp[l][i] = ((dp[l - 1][i] * i + ep[l - 1][i]) + dp[l - 1][i + 1]) % M;
   xp[l][i] = (xp[l - 1][i] * i + (2 * dp[l - 1][i] + ep[l - 1][i]) + xp[l - 1][i + 1]) % M;
   ans[i] = (ans[i] + xp[l][i] * sp[n - l][i - 1]) % M;
 }
    }
   for (int i = 1; i <= n; i ++)
    cout << ans[i] << " ";
  cout << endl;
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int T;
  cin >> T;
  for (int t = 1; t <= T; t ++)
    {
      cout << "Case #" << t << ":" << endl;
      solve();
    }
    return 0;
}