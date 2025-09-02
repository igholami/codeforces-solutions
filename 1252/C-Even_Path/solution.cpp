//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 200200;
 int n, q;
 int a[maxn], b[maxn];
int A[maxn], B[maxn];
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> q;
   for (int i = 0, j = 0, lst = -1; i < n; i ++)
    {
      int x;
      cin >> x;
      x %= 2;
       if (lst != -1 and lst != x)
 j ++;
            a[i] = j;
      A[i] = x;
            lst = x;
    }
   for (int i = 0, j = 0, lst = -1; i < n; i ++)
    {
      int x;
      cin >> x;
      x %= 2;
       if (lst != -1 and lst != x)
 j ++;
            B[i] = x % 2;
      b[i] = j;
            lst = x;
    }
   for (int i = 0; i < q; i ++)
    {
      int x1, y1, x2, y2;
      cin >> x1 >> y1 >> x2 >> y2;
      x1 --, y1 --, x2 --, y2 --;
      if (A[x1] == B[y1] and A[x2] == B[y2] and a[x1] == a[x2] and b[y1] == b[y2])
 cout << "YES" << "\n";
      else
 cout << "NO" << "\n";
    }
    return 0;
}