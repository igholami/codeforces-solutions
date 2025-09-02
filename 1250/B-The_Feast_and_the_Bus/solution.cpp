//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 int n, k;
 int c[10000];
bool mark[1000600];
 int ans = 1e18 + 10;
 int check(int x)
{
  int l = 0, r = k - 1;
  int res = 0;
  while (!c[l])
    l ++;
  while (l <= r)
    if (l == r)
      res ++, r --;
    else if (c[r] + c[l] <= x)
      res ++, l ++, r --;
    else
      res ++, r --;
  return res * x;
}
 void solve()
{
  cin >> n >> k;
  for (int i = 0; i < n; i ++)
    {
      int x;
      cin >> x;
      x --;
      c[x] ++;
    }
  for (int i = 0; i <= k; i ++)
    for (int j = 0; j < k; j ++)
      mark[c[i] + c[j]] = true;
  sort(c, c + k);
  reverse(c, c + k);
  while (!c[k - 1])
    k --;
  reverse(c, c + k);
  int D = c[k - 1];
  if (k >= 2)
    D += c[k - 2];
  for (int i = c[k - 1]; i <= D; i ++)
    if (mark[i])
      ans = min(ans, check(i));
  cout << ans << endl;
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int t;
  //cin >> t;
  t = 1;
  while (t --)
    solve();
    return 0;
}