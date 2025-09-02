//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 1001001;
 int n;
 vector<int> g[maxn];
 int cnt[maxn];
 int dfs(int v, int par = -1)
{
  int sz = 1;
  for (int u: g[v])
    if (u != par)
      sz += dfs(u, v);
  cnt[sz] ++;
  return sz;
}
 int main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   cin >> n;
   for (int i = 0; i < n - 1; i ++)
    {
      int v, u;
      cin >> v >> u;
      v--, u--;
      g[v].push_back(u);
      g[u].push_back(v);
    }
   dfs(0);
      for (int i = 1; i <= n; i ++)
    for (int j = i + i; j <= n; j += i)
      cnt[i] += cnt[j];
   for (int i = n - 1; i; i --)
    if (n % i == 0)
      {
 int x = n / i;
 if (cnt[i] == x)
   cout << x - 1 << " ";
      } 
   return 0;
}