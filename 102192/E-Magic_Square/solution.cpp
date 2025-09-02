//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
#define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int In[][4] = {
  {0, 1, 4, 3},
  {1, 2, 5, 4},
  {3, 4, 7, 6},
  {4, 5, 8, 7}
};
 int a[10];
int b[10];
 void solve()
{
  int q;
  cin >> q;
  int n = 0;
  for (int i = 0; i < 3; i ++)
    {
      string s;
      cin >> s;
      for (int j = 0; j < 3; j ++)
 a[n ++] = s[j] - '0';
    }
  for (; q --; )
    {
      string t;
      cin >> t;
      int I = t[0] - '1';
      int d = 1;
      if (t[1] == 'C')
 d = 3;
      for (int i = 0; i < 9; i ++)
 b[i] = a[i];
      for (int i = 0; i < 4; i ++)
 b[In[I][i]] = a[In[I][(i + d) % 4]];
      for (int i = 0; i < 9; i ++)
 a[i] = b[i];
    }
  for (int i = 0; i < 9; i ++)
    {
      cout << a[i];
      if (i % 3 == 2)
 cout << "\n";
    }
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