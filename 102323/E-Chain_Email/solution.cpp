//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 1001001;
 int n, r;
 string s[maxn];
 vector<int> g[maxn];
 bool vis[maxn];
bool up[maxn];
bool mark[maxn];
 void gfs(int v)
{
  if (mark[v])
    return;
  mark[v] = true;
  for (int u: g[v])
    gfs(u);
}
 void dfs(int v)
{
  up[v] = true;
  vis[v] = true;
  for (int u: g[v])
    if (!vis[u])
      dfs(u);
    else if(up[u])
      gfs(u);
  up[v] = false;
}
 void solve()
{
  cin >> n >> r;
  r --;
  for (int i = 0; i < n; i ++)
    cin >> s[i];
  for (int i = 0; i < n; i ++)
    {
      int k;
      cin >> k;
      g[i].resize(k);
      for (int j = 0; j < k; j ++)
 {
   cin >> g[i][j];
   g[i][j] --;
 }
    }
  for (int i = 0; i < n; i ++)
    mark[i] = vis[i] = false;
  dfs(r);
  bool safe = true;
  for (int i = 0; i < n; i ++)
    if (mark[i])
      {
 if (!safe)
   cout << " ";
 cout << s[i];
 safe = false;
      }
  if (safe)
    cout << "Safe chain email!" << "\n";
  else
    cout << "\n";
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int T;
  cin >> T;
  for (int t = 1; t <= T; t ++)
    {
      cout << "Chain Email #" << t << ":" << "\n";
      solve();
      cout << "\n";
    }
    return 0;
}