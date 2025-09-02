//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
#define pii pair<int, int>
#define lc (nod * 2 + 1)
#define rc (nod * 2 + 2)
#define mid ((ls + rs) / 2)
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int inf = (int)1e18 + 10;
const int maxn = 262144;
 int n, k;
 int a[maxn], b[maxn], p[maxn];
 vector<int> g[maxn];
 pii mn[maxn * 2];
int lz[maxn * 2];
 int L, R, P;
vector<int> Mv;
 void upd(int nod)
{
  mn[nod] = min(mn[lc], mn[rc]);
}
 void make(int nod, int ls, int rs)
{
  if (rs - ls == 1)
    {
      mn[nod] = {rs * -k, ls};
      return;
    }
  make(lc, ls, mid);
  make(rc, mid, rs);
  upd(nod);
}
 void rlx(int nod)
{
  if (!lz[nod])
    return;
  lz[lc] += lz[nod];
  mn[lc].first += lz[nod];
  lz[rc] += lz[nod];
  mn[rc].first += lz[nod];
  lz[nod] = 0;
}
 void add(int nod, int ls, int rs, int l, int r, int x)
{
  if (r <= ls or rs <= l)
    return;
  if (l <= ls and rs <= r)
    {
      lz[nod] += x;
      mn[nod].first += x;
      return;
    }
  rlx(nod);
  add(lc, ls, mid, l, r, x);
  add(rc, mid, rs, l, r, x);
  upd(nod);
}
 pii ask(int nod, int ls, int rs, int l, int r)
{
  if (rs <= l or r <= ls)
    return {inf, n};
  if (l <= ls and rs <= r)
    return mn[nod];
  rlx(nod);
  return min(ask(lc, ls, mid, l, r),
      ask(rc, mid, rs, l, r));
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> k;
   for (int i = 0; i < n; i ++)
    {
      cin >> a[i] >> b[i] >> p[i];
      g[b[i]].push_back(i);
    }
   make(0, 0, maxn);
   for (int i = 0, X = 0; i < maxn; i ++)
    {
      for (int j: g[i])
 {
   add(0, 0, maxn, a[j], maxn, p[j]);
   X += p[j];
 }
      X -= k;
            pii J = ask(0, 0, maxn, 0, i);
      if (X - J.first > P)
 {
   P = X - J.first;
   L = J.second + 1;
   R = i;
 }
    }
   if (P <= 0)
    {
      cout << 0 << endl;
      return 0;
    }
   for (int i = 0; i < n; i ++)
    if (L <= a[i] and b[i] <= R)
      Mv.push_back(i + 1);
   cout << P << " " << L << " " << R << " " << Mv.size() << endl;
  for (int x: Mv)
    cout << x << " ";
  cout << endl;
    return 0;
}