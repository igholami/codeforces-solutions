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
 pii d[12];
 void solve()
{
  for (int i = 0; i < 10; i ++)
    {
      cin >> d[i].N;
      d[i].D = i;
    }
  sort(d + 1, d + 10);
  string c1, c2 = "1";
  for (int i = 0; i <= d[1].N; i ++)
    c1 += char(d[1].D + '0');
  for (int i = 0; i <= d[0].N; i ++)
    c2 += '0';
  if (c1.size() < c2.size())
    cout << c1 << "\n";
  else if (c2.size() < c1.size())
    cout << c2 << "\n";
  else
    cout << min(c1, c2) << "\n";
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