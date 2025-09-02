//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
#define N first
#define D second
#define pii pair<int, int>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int d[3];
 int f(int a, int b, int c)
{
  d[0] = d[1] = d[2] = 0;
  d[0] += a;
  d[1] += c / 2;
  d[2] += (c + 1) / 2;
  while (b)
    {
      sort(d, d + 3);
      d[0] ++;
      b --;
    }
  return max(max(d[0], d[1]), d[2]);
}
 void solve()
{
  int a, b, c;
  cin >> a >> b >> c;
  cout << min(f(a, b, c), f(c, b, a)) << "\n";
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