//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 int c, s, d;
 void solve()
{
  cin >> c >> s >> d;
  if (!c and !s)
    {
      cout << 0 << "\n";
      return;
    }
  if (s)
    {
      c += s / 2;
      s %= 2;
    }
  else
    {
      c -= d > 0;
      s = d > 0;
    }
  cout << c + 1 << "\n";
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int T;
  cin >> T;
  for (int t = 1; t <= T; t ++)
    {
      cout << "Scenario #" << t << ": ";
      solve();
    }
    return 0;
}