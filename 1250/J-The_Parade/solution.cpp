//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int n, k;
 int c[maxn];
int d[maxn];
 bool ok(int x)
{
  int res = 0;
  for (int i = 0; i <= n; i ++)
    d[i] = c[i];
  for (int i = 0; i < n; i ++)
    {
      res += d[i] / x;
      d[i] %= x;
      if (d[i] + d[i + 1] >= x)
 res ++, d[i + 1] -= x - d[i];
    }
  return res >= k;
}
 void solve()
{
  cin >> n >> k;
  for (int i = 0; i < n; i ++)
    cin >> c[i];
  c[n] = 0;
  int l = 0, r = 1e18 + 1;
  while (r - l > 1)
    {
      int mid = (l + r) / 2;
      if (ok(mid))
 l = mid;
      else
 r = mid;
    }
  cout << l * k << "\n";
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int t;
  cin >> t;
  while (t --)
    solve();
    return 0;
}