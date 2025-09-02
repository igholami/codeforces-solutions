//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 1001;
 int n, m;
 vector<int> g[maxn];
 int q[maxn], l, r;
int dis[maxn], par[maxn];
 int far[maxn];
 int D, R, md = maxn;
 vector<int> rs;
 bool vis[maxn];
int mch[maxn];
 void bad()
{
  cout << "No" << "\n";
  exit(0);
}
 void BFS(int v)
{
  memset(dis, -1, sizeof dis);
  l = 0, r = 1;
  q[0] = v;
  dis[v] = 0;
  par[v] = -1;
  for (; l < r; l ++)
    {
      v = q[l];
      for (int u: g[v])
 if (dis[u] == -1)
   {
     dis[u] = dis[v] + 1;
     par[u] = v;
     q[r ++] = u;
   }
    }
  if (r != n)
    bad();
}
 void pfs(int v)
{
  BFS(v);
  int dd = dis[q[r - 1]];
  if (dd > D)
    {
      D = dd;
      R = v;
    }
  md = min(dd, md);
  far[v] = dd;
}
 bool dfs(int v)
{
  assert(dis[v] == 2);
  if (vis[v])
    return false;
  vis[v] = true;
  for (int u: g[v])
    if (dis[u] == 1)
      if (mch[u] == -1 or dfs(mch[u]))
 {
   mch[u] = v;
   return true;
 }
  return false;
}
 void solve(int v)
{
  BFS(v);
  memset(mch, -1, sizeof mch);
  int cnt = 0;
  for (int v = 0; v < n; v ++)
    if (dis[v] == 2)
      {
 memset(vis, false, sizeof vis);
 dfs(v), cnt ++;
      }
  int k = n - 1 - cnt;
  for (int v = 0; v < n; v ++)
    cnt -= mch[v] != -1;
  if (cnt)
    return;
    cout << "Yes" << "\n";
  cout << v + 1 << " " << k << "\n";
  for (int v = 0; v < n; v ++)
    if (dis[v] == 1)
      if (mch[v] == -1)
 cout << v + 1 << " " << -1 << "\n";
      else
 cout << v + 1 << " " << mch[v] + 1 << "\n";
  exit(0);
}
 bool cmp(int x, int y)
{
  return g[x].size() > g[y].size();
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> m;
   for (int i = 0; i < m; i ++)
    {
      int v, u;
      cin >> v >> u;
      v --, u --;
      g[v].push_back(u);
      g[u].push_back(v);
    }
   for (int i = 0; i < n; i ++)
    pfs(i);
   if (D > 4)
    bad();
    for (int v = 0; v < n; v ++)
    if (far[v] == md)
      rs.push_back(v);
   sort(rs.begin(), rs.end(), cmp);
  rs.resize(min(10, (int)rs.size()));
   for (int v: rs)
    solve(v);
   bad();
   return 0;
}