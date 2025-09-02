//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define lc (nod * 2 + 1)
#define rc (nod * 2 + 2)
#define mid ((ls + rs) / 2)
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 131072;
 int n, m, q;
 int a[maxn];
int k[maxn];
vector<int> b[maxn];
 int mx[maxn * 2];
int lz[maxn * 2];
 void upd(int nod)
{
  mx[nod] = max(mx[lc], mx[rc]);
}
 void rlx(int nod)
{
  if (!lz[nod])
    return;
  lz[lc] += lz[nod];
  mx[lc] += lz[nod];
    lz[rc] += lz[nod];
  mx[rc] += lz[nod];
   lz[nod] = 0;
}
 void add(int nod, int ls, int rs, int l, int r, int x)
{
  if (r <= ls or rs <= l)
    return;
  if (l <= ls and rs <= r)
    {
      mx[nod] += x;
      lz[nod] += x;
      return;
    }
  rlx(nod);
  add(lc, ls, mid, l, r, x);
  add(rc, mid, rs, l, r, x);
  upd(nod);
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> m >> q;
   for (int i = 0; i < n; i ++)
    {
      cin >> a[i];
      if (a[i] > a[0])
 add(0, 0, m, 0, m, +1);
    }
   for (int i = 1; i <= m; i ++)
    {
      cin >> k[i];
      b[i].resize(k[i]);
      for (int &B: b[i])
 {
   cin >> B;
   if (B > a[0])
     add(0, 0, m, i, m, +1);
 }
      add(0, 0, m, i - 1, i, +k[i]);
    }
    for (; q --; cout << (mx[0] < n) << "\n")
    {
      int x, y, z;
      cin >> x >> y >> z;
      y --;
      if (x >= m)
 continue;
      if (b[x][y] > a[0])
 add(0, 0, m, x, m, -1);
      b[x][y] = z;
      if (b[x][y] > a[0])
 add(0, 0, m, x, m, +1);
    }
    return 0;
}