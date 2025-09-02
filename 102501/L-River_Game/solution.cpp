//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 #define W(v) (s[v] == '*')
#define G(v) (s[v] == '.')
#define P(v) (s[v] == 'x')
 using namespace std;
 int n, xn;
string s;
 vector<int> g[128];
 int c;
 bool vis[128];
int x[128];
 int ps[32];
vector<int> q;
 bool xst[32];
int f[4194304];
 int G;
 void dfs(int v)
{
  vis[v] = true;
  for (int u: g[v])
    x[u] = c;
  for (int u: g[v])
    if (!vis[u] and W(u))
      dfs(u);
}
 void gfs(int v)
{
  vis[v] = true;
  ps[v] = q.size();
  q.push_back(v);
  for (int u: g[v])
    if (!vis[u] and x[u] == x[v] and G(u))
      gfs(u);
}
 bool ok(int msk, int j)
{
  if (msk >> j & 1)
    return false;
  for (int u: g[q[j]])
    if (msk >> ps[u] & 1)
      return false;
  return true;
}
 int gnd()
{
  int N = q.size();
  for (int msk = 1 << N; msk --; )
    {
      memset(xst, 0, sizeof xst);
      for (int i = 0; i < N; i ++)
 if (ok(msk, i))
   xst[f[msk | (1 << i)]] = true;
      f[msk] = 0;
      while (xst[f[msk]])
 f[msk] ++;
    }
  return f[0];
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n;
  xn = n;
   for (int i = 0; i < n; i ++)
    {
      string t;
      cin >> t;
      s += t;
    }
   for (int i = 0; i < n; i ++)
    for (int j = 0; j < n; j ++)
      {
 int v = i * n + j;
 if (i)
   {
     int x = v - n;
     g[v].push_back(x);
     g[x].push_back(v);
   }
 if (j)
   {
     int y = v - 1;
     g[v].push_back(y);
     g[y].push_back(v);
   }
      }
   n = n * n;
  for (int i = 0; i < n; i ++)
    if (W(i) and !vis[i])
      c ++, dfs(i);
      for (int i = 0; i < n; i ++)
    if (G(i) and x[i] and !vis[i])
      {
 gfs(i);
 for (int v: q)
   g[v].resize(0);
 for (int v: q)
   for (int u: q)
     if (abs(v - u) == 1 or abs(v - u) == xn)
       {
  g[v].push_back(u);
  g[u].push_back(v);
       }
 G ^= gnd();
 q.resize(0);
      }
   if (G)
    cout << "First player will win" << endl;
  else
    cout << "Second player will win" << endl;
   return 0;
}