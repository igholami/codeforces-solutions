//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define pii pair<int, int>
#define x first
#define y second
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 200200;
 int n, m, l;
 pii f[maxn];
pii a[maxn];
 multiset<int> s;
 int ans[maxn];
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> m >> l;
   for (int i = 0; i < n; i ++)
    {
      cin >> f[i].x >> f[i].y;
      if (f[i].y > l)
 {
   i --, n --;
   continue;
 }
      f[i].y = f[i].x - f[i].y + l;
      f[i].x = f[i].x - f[i].y + f[i].x;
    }
    sort(f, f + n);
   for (int i = 0; i < m; i ++)
    {
      cin >> a[i].x;
      a[i].y = i;
    }
   sort(a, a + m);
   for (int i = 0, j = 0; i < m; i ++)
    {
      while (j < n and f[j].x <= a[i].x)
 {
   s.insert(f[j].y);
   j ++;
 }
            while (s.size() and *s.begin() < a[i].x)
 s.erase(*s.begin());
       ans[a[i].y] = s.size();
    }
    for (int i = 0; i < m; i ++)
    cout << ans[i] << "\n";
   return 0;
}