//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int inf = 1e9 + 7;
const int maxn = 200200;
 int n, m;
 vector<int> g[maxn];
 int c[maxn];
bool mark[maxn];
 bool bad[maxn];
 int dis[maxn];
 int F, D;
 void out(int ans)
{
  if (ans)
    cout << "YES" << endl << ans << endl;
  else
    cout << "NO" << endl;
  exit(0);
}
 void gfs(int v, int par=-1)
{
  for (int u: g[v])
    if (u != par)
      {
 dis[u] = dis[v] + 1;
 gfs(u, v);
      }
}
 void check(int v)
{
  gfs(v);
  for (int i = 0; i < m; i ++)
    if (dis[c[i]] != dis[c[0]])
      out(0);
  out(v + 1);
}
 int dfs(int v, int par=-1)
{
  if (mark[v] and dis[v] >= dis[F])
    F = v;
  for (int u: g[v])
    if (u != par)
      {
 dis[u] = dis[v] + 1;
 dfs(u, v);
      }
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> m;
   for (int i = 0; i < n - 1; i ++)
    {
      int v, u;
      cin >> v >> u;
      v --, u --;
      g[v].push_back(u);
      g[u].push_back(v);
    }
   for (int i = 0; i < m; i ++)
    {
      cin >> c[i];
      c[i] --;
      if (mark[c[i]])
 assert(0);
      mark[c[i]] = true;
    }
   if (m == 1)
    out(c[0] + 1);
   F = c[0];
  dfs(F);
  memset(dis, 0, sizeof dis);
  dfs(F);
  if (dis[F] % 2)
    out(0);
  D = dis[F] / 2;
  for (int i = 0; i < n; i ++)
    if (dis[i] != D)
      bad[i] = true;
  memset(dis, 0, sizeof dis);
  dfs(F);
  for (int i = 0; i < n; i ++)
    if (dis[i] == D and !bad[i])
      check(i);
   out(0);
   return 0;
}