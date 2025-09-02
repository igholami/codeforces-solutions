//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define ld long double
#define int long long
 #define err(A) cout << #A << " = " << (A) << endl;
 const int inf = 2e18;
 using namespace std;
 int n, m, k;
 int c[52][52][52];
 int mul(int x, int y)
{
  if ((ld)(x) * (ld)(y) > inf)
    return inf;
  return x * y;
}
 int add(int x, int y)
{
  if (x + y > inf)
    return inf;
  return x + y;
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   c[0][0][0] = 1;
    for (int i = 1; i < 52; i ++)
    for (int j = 0; j <= i; j ++)
      for (int k = 0; k <= j; k ++)
 if (j)
   {
     if (k)
       c[i][j][k] = add(c[i][j][k], c[i - 1][j - 1][k - 1]);
     if (j > 1)
       c[i][j][k] = add(c[i][j][k], mul(c[i - 1][j - 2][k], j - 1));
     if (i > j)
       c[i][j][k] = add(c[i][j][k], mul(c[i - 1][j - 1][k], i - j));
   }
 else
   {
     c[i][j][k] = mul(c[i - 1][j][k], i); 
   }
   cin >> n >> m >> k;
   if (c[n][n][m] < k)
    return cout << -1 << endl, 0;
   set<int> s;
  for (int i = 1; i <= n; i ++)
    s.insert(i);
   for (int i = 1, j = 0; i <= n; i ++)
    {
      int D;
      int z = 0;
      for (int d: s)
 if (d >= i)
   z ++;
      for (int d: s)
 {
   D = d;
   int tmp;
   if (d == i)
     tmp = c[n - i][z - 1][m - (j + 1)];
   else
     tmp = c[n - i][z - s.count(i) - (d > i)][m - j];
   if (tmp >= k)
     break;
   else
     k -= tmp;
 }
      s.erase(D);
      j += i == D;
      cout << D << " ";
    }
  cout << endl;
   return 0;
}