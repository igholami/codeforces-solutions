//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
#define pii pair<int, int>
 #define x first
#define y second
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 200200;
 int n;
 pii a[maxn];
 multiset<int> s;
 int S;
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n;
   for (int i = 0; i < n; i ++)
    {
      cin >> a[i].x >> a[i].y;
      if (a[i].x > a[i].y)
 swap(a[i].x, a[i].y);
    }
   sort(a, a + n);
   for (int i = 0; i < n; i ++)
    s.insert(a[i].y);
   for (int i = 0; i < n; i ++)
    {
      s.erase(s.find(a[i].y));
      S = max(S, a[i].x * a[i].y);
      if (s.size())
 S = max(S, 2 * a[i].x * min(a[i].y, *s.rbegin()));
    }
   if (S % 2)
    cout << S / 2 << ".5" << endl;
  else
    cout << S / 2 << ".0" << endl;
    return 0;
}