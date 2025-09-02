//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define pii pair<int, int>
 #define F first
#define S second
 #define lc (nod * 2 + 1)
#define rc (nod * 2 + 2)
#define mid ((ls + rs) / 2) 
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int M = 11092019;
 const int maxn = 1048576;
const int N = maxn;
 int n;
 int x[maxn];
 int p[maxn];
vector<int> g[maxn];
 int a[maxn], b[maxn];
pii res[maxn * 2];
 int mxl, mxc;
 pii mrg(pii x, pii y)
{
  if (x.F == y.F)
    if (x.F == 0)
      return {0, 1};
    else
      return {x.F, (x.S + y.S) % M};
  return max(x, y);
}
 pii ask(int nod, int ls, int rs, int l, int r)
{
  if (r <= ls or rs <= l)
    return {0, 1};
  if (l <= ls and rs <= r)
    return res[nod];
  return mrg(ask(lc, ls, mid, l, r),
      ask(rc, mid, rs, l, r));
}
 void cng(int nod, int ls, int rs, int i)
{
  if (rs <= i or i < ls)
    return;
  if (rs - ls == 1)
    {
      res[nod] = {a[ls], b[ls]};
      return;
    }
  cng(lc, ls, mid, i);
  cng(rc, mid, rs, i);
  res[nod] = mrg(res[lc], res[rc]);
}
 void dfs(int v)
{
  pii q = ask(0, 0, N, 0, x[v] + 1);
    int f = q.F + 1;
  int c = q.S;
   if (f > mxl)
    mxl = f, mxc = c;
  else if (f == mxl)
    mxc = (mxc + c) % M;
   int A = a[x[v]];
  int B = b[x[v]];
   a[x[v]] = f;
  b[x[v]] = c;
  cng(0, 0, N, x[v]);
   for (int u: g[v])
    dfs(u);
   a[x[v]] = A;
  b[x[v]] = B;
  cng(0, 0, N, x[v]);
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;
   for (int i = 0; i < n; i ++)
    cin >> x[i];
   for (int i = 1; i < n; i ++)
    {
      cin >> p[i];
      p[i] --;
      g[p[i]].push_back(i);
    }
   dfs(0);
   cout << mxl << " " << mxc << endl;
   return 0;
}