//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define op pair<char, pair<int, int> >
 #define t first
#define l second.first
#define r second.second
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int n;
 int a[maxn];
int b[maxn];
 int m;
int c[maxn];
 vector<op> ans;
 void bad()
{
  cout << -1 << "\n";
  exit(0);
}
 void add(op p)
{
  ans.push_back(p);
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n;
   for (int i = 0; i < n; i ++)
    cin >> a[i];
   for (int i = 0; i < n; i ++)
    cin >> b[i];
   for (int i = 0; i < n; i ++)
    c[i] = b[i];
   m = unique(c, c + n) - c;
   for (int i = 0, j = 0; i < n; i ++)
    {
      if (a[i] != c[j])
 {
   if (i)
     {
       if (a[i] < a[i - 1])
  add({'M', {i, i + 1}});
       else
  add({'m', {i, i + 1}});
       a[i] = a[i - 1];
     }
 }
      else
 {
   if (j < i)
     if (a[i] < a[j])
       add({'m', {j + 1, i + 1}});
     else
       add({'M', {j + 1, i + 1}});
   j ++;
 }
            if (i == n - 1 and j != m)
 bad();
    }
   for (int i = 0; i < m; i ++)
    a[i] = c[i];
  for (int i = m; i < n; i ++)
    a[i] = c[m - 1];
   for (int i = n, j = n; i --; )
    {
      j = min(j, i);
      while (a[j] != b[i])
 j --;
      assert(a[j] == b[i]);
      if (j < i)
 if (a[j] < a[i + 1])
   add({'m', {j + 1, i + 1}});
 else
   add({'M', {j + 1, i + 1}});
    }
   cout << ans.size() << "\n";
  for (op p: ans)
    cout << p.t << " " << p.l << " " << p.r << "\n";
    return 0;
}