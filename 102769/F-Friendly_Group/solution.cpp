//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 300300;
 int t;
 int n, m;
 vector<int> g[maxn];
 int vis[maxn];
 int E, V;
 int ans;
 void dfs(int v)
{
  vis[v] = t;
  V ++;
  E += g[v].size();
  for (int u: g[v])
    if (vis[u] != t)
      dfs(u);
}
 int solve()
{
  ans = 0;
  for (int i = 0; i < n; i ++)
    g[i].resize(0);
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
    {
      V = 0, E = 0;
      if (vis[i] != t)
 dfs(i);
      ans += max(0, E / 2 - V);
    }
  return ans;
}
 int main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int T;
  cin >> T;
  for (t = 1; t <= T; t ++)
    cout << "Case #" << t << ": " << solve() << endl;
    return 0;
}