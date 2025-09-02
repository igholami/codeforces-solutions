#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 7;
int cnt[N];
vector<int> adj[N];
bitset<N> ans;
int n;
 void dfs(int v, int p)
{
 bitset<N> tmp;
 tmp[0] = 1;
 cnt[v] = 1;
 for (auto u : adj[v])
  if (u != p)
  {
   dfs(u, v);
   tmp |= tmp << cnt[u];
   cnt[v] += cnt[u];
  }
 tmp |= tmp << (n - cnt[v]);
 ans |= tmp;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 dfs(0, -1);
 int cnt = 0;
 for (int i=1; i<n-1; i++)
  if (ans[i])
   cnt++;
 cout << cnt << "\n";
 for (int i=1; i<n-1; i++)
  if (ans[i])
   cout << i << " " << n-1-i << "\n";
 return 0;
}