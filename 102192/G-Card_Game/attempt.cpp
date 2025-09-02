//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define ffs fuck
 #define pii pair<int, int>
 #define U (a[e / 2] + b[e / 2] - v)
#define D (e % 2)
#define EI (e / 2)
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int M = 1e9 + 7;
 const int maxn = 200100;
 int n;
 int a[maxn], b[maxn];
vector<int> g[maxn];
 int par[maxn];
 bool vis[maxn], evis[maxn];
 int dir[maxn];
 bool inc[maxn];
 long long ans = 1, mn = 0;
 int E, N;
void pfs(int v)
{
  vis[v] = true;
  E += g[v].size();
  N ++;
  for (auto e: g[v])
    if (!vis[U])
      pfs(U);
}
 bool possible()
{
  memset(vis, false, sizeof vis);
    for (int i = 0; i < n * 2; i ++)
    if (!vis[i])
      {
 E = 0, N = 0;
 pfs(i);
 if (E / 2 > N)
   return false;
      }
  return true;
}
 void cfs(int v)
{
  vis[v] = true;
  for (auto e: g[v])
    if (!evis[EI])
      {
 evis[EI] = true;
 if (vis[U])
   {
     int cnt = 0;
     int rev = 0;
     for (int u = v; !inc[u]; u = par[u])
       {
  inc[u] = true;
  cnt ++;
  rev += par[u] % 2;
       }
     mn += min(rev, cnt - rev);
     if (rev == cnt - rev)
       ans = ans * 2 % M;
   }
 else
   {
     par[U] = v;
     dir[U] = D;
     cfs(U);
   }
      }
}
 void ffs(int v)
{
  vis[v] = true;
  for (auto e: g[v])
    if (!vis[U] and !inc[U])
      {
 mn += D;
 ffs(U);
      }
}
 void circles()
{
  memset(inc, false, sizeof inc);
  memset(vis, false, sizeof vis);
  memset(evis, false, sizeof evis);
    for (int i = 0; i < n * 2; i ++)
    if (!vis[i])
      cfs(i);
   memset(vis, false, sizeof vis);
    for (int i = 0; i < n * 2; i ++)
    if (inc[i])
      ffs(i);
}
 int rev;
int mnn, cnn;
void gfs(int v, int par=-1)
{
  for (auto e: g[v])
    if (U != par)
      {
 rev += D;
 gfs(U, v);
      }
}
 void dfs(int v, int par=-1)
{
  vis[v] = true;
  if (rev == mnn)
    cnn ++;
  else if (rev < mnn)
    cnn = 1, mnn = rev;
  for (auto e: g[v])
    if (U != par)
      {
 rev -= D;
 dfs(U, v);
 rev += D;
      }
}
 void see(int v)
{
  rev = 0;
  gfs(v);
  mnn = rev + 1, cnn = 0;
   memset(vis, false, sizeof vis);
   dfs(v);
    mn += mnn;
  ans = ans * cnn % M;
}
 void look()
{
  for (int i = 0; i < n; i ++)
    if (!vis[i])
      see(i);
}
 void solve()
{
  ans = 1, mn = 0;
    cin >> n;
   for (int i = 0; i < n * 2; i ++)
    g[i].clear();
  memset(vis, false, sizeof vis);
    for (int i = 0; i < n; i ++)
    {
      cin >> a[i] >> b[i];
      a[i] --, b[i] --;
      g[a[i]].push_back(i * 2 + 1);
      g[b[i]].push_back(i * 2);
    }
  if (!possible())
    {
      cout << -1 << " " << -1 << endl;
      return;
    }
    circles();
    look();
   cout << mn << " " << ans << endl;
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int t;
  cin >> t;
  while (t --)
    solve();
    return 0;
}