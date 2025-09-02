#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 4e5 + 7;
 vector<int> adj[N];
int cnt[N];
int n;
bool ok[N];
 void dfs(int v, int p)
{
 cnt[v] = 1;
 for (auto u : adj[v])
  if (u != p)
  {
   dfs(u, v);
   cnt[v] += cnt[u];
  }
}
 void solve(int v, int p, int mx)
{
 if (n - cnt[v] - mx <= n / 2)
  ok[v] = true;
 for (auto u : adj[v])
  if (u != p)
   solve(u, v, mx);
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
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
  dfs(0, -1);
 bool found = true;
 int v = 0, p = -1;
 while (found)
 {
  found = false;
  for (auto u : adj[v])
   if (u != p && cnt[u] > n / 2)
   {
    p = v;
    v = u;
    found = true;
    break;
   }
 }
 dfs(v, -1);
 int mx1 = 0, mx2 = 0;
 for (auto u : adj[v])
  if (cnt[u] > mx1)
   mx2 = mx1, mx1 = cnt[u];
  else if (cnt[u] > mx2)
   mx2 = cnt[u];
 if (n - mx1 == n / 2)
  mx2 = n - mx1;
 ok[v] = 1;
 for (auto u : adj[v])
  solve(u, v, cnt[u] == mx1 ? mx2 : mx1);
 for (int i=0; i<n; i++)
  cout << ok[i] << " ";
 cout << "\n";
 return 0;
}