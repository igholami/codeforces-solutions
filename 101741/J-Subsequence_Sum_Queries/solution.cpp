//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int M = 1e9 + 7;
const int maxn = 200200;
 int n, m;
 int a[maxn];
 int q;
 int ans[maxn];
 int dl[maxn][21], dr[maxn][21];
 int l[maxn], r[maxn];
 vector<int> L[maxn];
 void solve(int ls, int rs)
{
  /*  cout << "solve " << ls <<" , " << rs << endl;
   for (int i = ls; i< rs; i ++)
    {
      cout << i << " : ";
      for (int x: L[i])
 cout << x << " " ;
      cout << endl;
    }
  cout << endl;
  */
  int mid = (ls + rs) >> 1;
   if (rs - ls > 1)
    {
      solve(ls, mid);
      solve(mid, rs);
    }
    for (int i = mid; i < rs; i ++)
    if (i == mid)
      {
 for (int x = 0; x < m; x ++)
   dr[i][x] = 0;
 dr[i][0] = 1;
 dr[i][a[i]] ++;
      }
    else
      {
 for (int x = 0; x < m; x ++)
   dr[i][x] = dr[i - 1][x];
 for (int x = 0; x < m; x ++)
   (dr[i][(x + a[i]) % m] += dr[i - 1][x]) %= M;
      }
   for (int i = mid - 1; i >= ls; i --)
    if (i == mid - 1)
      {
 for (int x = 0; x < m; x ++)
   dl[i][x] = 0;
 dl[i][0] = 1;
 dl[i][a[i]] ++;
      }
    else
      {
 for (int x = 0; x < m; x ++)
   dl[i][x] = dl[i + 1][x];
 for (int x = 0; x < m; x ++)
   (dl[i][(x + a[i]) % m] += dl[i + 1][x]) %= M;
      }
   for (int i = ls; i < mid; i ++)
    for (int j = 0; j < L[i].size(); j ++)
      if (r[L[i][j]] >= mid and r[L[i][j]] < rs)
 {
   for (int x = 0; x < m; x ++)
     (ans[L[i][j]] += 1ll * dl[i][x] * dr[r[L[i][j]]][(m - x) % m] % M) %= M;
   L[i][j] = L[i].back();
   L[i].pop_back();
   j --;
 }
}
 int main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> m;
   for (int i = 1; i <= n; i ++)
    {
      cin >> a[i];
      a[i] %= m;
    }
   cin >> q;
   for (int i = 0; i < q; i ++)
    {
      cin >> l[i] >> r[i];
      if (l[i] != r[i])
 L[l[i]].push_back(i);
      else
 ans[i] = 1 + (a[l[i]] == 0);
    }
   solve(1, n + 1);
    for (int i = 0; i < q; i ++)
    cout << ans[i] << "\n";
   return 0;
}