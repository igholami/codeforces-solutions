//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
#define pii pair<int, int>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 200200;
 int n, L, R, k;
 int a[maxn];
 int l[maxn], r[maxn];
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> L >> R >> k;
   for (int i = 0; i < n; i ++)
    cin >> a[i];
   l[n - 1] = L, r[n - 1] = R;
  for (int i = n - 2; i >= 0; i --)
    {
      if (a[i] == a[i + 1])
 {
   l[i] = l[i + 1];
   r[i] = r[i + 1];
 }
      else if (a[i] < a[i + 1])
 {
   r[i] = r[i + 1] - 1;
   l[i] = max(l[i + 1] - k, L);
 }
      else
 {
   l[i] = l[i + 1] + 1;
   r[i] = min(r[i + 1] + k, R);
 }
      if (l[i] > r[i])
 {
   cout << -1 << endl;
   return 0;
 }
    }
   cout << l[0] << " ";
  for (int i = 1, x = l[0]; i < n; i ++)
    {
      if (a[i] == a[i - 1])
 {
 }
      else if (a[i] > a[i - 1])
 {
   x = max(x + 1, l[i]);
 }
      else
 {
   x = max(x - k, l[i]);
 }
      x = min(r[i], x);
      cout << x << " ";
    }
  cout << endl;
    return 0;
}