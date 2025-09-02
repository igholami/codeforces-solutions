//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int n;
 int c[maxn];
 int a[maxn], b[maxn];
 int d[maxn];
 vector<int> q;
 int f[maxn];
 int X;
 void bad()
{
  cout << -1 << endl;
  exit(0);
}
 int g(int x)
{
  if (f[x])
    return f[x];
  return x;
}
 void good()
{
  cout << n << "\n";
  for (int i = 0; i < n - 1; i ++)
    cout << g(a[i]) << " " << g(b[i]) << "\n";
  exit(0);
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;
   for (int i = 1; i <= n; i ++)
    cin >> c[i];
   X = n;
   for (int i = 0; i < n - 1; i ++)
    {
      cin >> a[i] >> b[i];
      d[a[i]] ^= 1;
      d[b[i]] ^= 1;
    }
   for (int i = 1; i <= n; i ++)
    if (d[i])
      {
 X ^= i;
 if (c[i])
   q.push_back(i);
      }
   if (X == 0)
    good();
   for (int x: q)
    if ((X ^ x) > n or (!d[X ^ x] and c[X ^ x]))
      {
 f[x] = X ^ x;
 if (X ^ x <= n)
   f[X ^ x] = 1e8;
 good();
      }
      if (q.size() < 2)
    bad();
   for (int i = 0; i < q.size(); i ++)
    for (int j = 0; j < i; j ++)
      {
 int x = q[i], y = q[j];
 if ((x ^ y) == X)
   continue;
 X ^= x ^ y;
 f[x] = 1e8;
 f[y] = X ^ f[x];
 good();
      }
   bad();
    return 0;
}