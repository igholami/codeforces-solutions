//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int n, m;
 int a[maxn];
 int l[maxn], r[maxn], pos[maxn];
 void see(int i)
{
  pos[a[i]] = i;
  l[a[i]] = min(l[a[i]], i);
  r[a[i]] = max(r[a[i]], i);
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> m;
   for (int i = 0; i < n; i ++)
    l[i] = r[i] = pos[i] = a[i] = i;
   for (int i = 0; i < m; i ++)
    {
      int x;
      cin >> x;
      x --;
      if (pos[x])
 {
   int j = pos[x];
   swap(a[j], a[j - 1]);
   see(j);
   see(j - 1);
 }
    }
   for (int i = 0; i < n; i ++)
    cout << l[i] + 1 << " " << r[i] + 1 << "\n";
    return 0;
}