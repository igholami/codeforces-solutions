#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
const int M = 2e3 + 7;
 vector<ll> adj[N];
ll col[N];
bool odd;
ll cnt[2];
 void dfs(int v, int c)
{
 col[v] = c;
 cnt[c-1]++;
 for (int i=0; i<adj[v].size(); i++)
  if (!col[adj[v][i]])
   dfs(adj[v][i], 3-c);
  else
   if (col[adj[v][i]] == c)
    odd = 1;
}
  int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  ll n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  ll ways = 0;
  for (int i=0; i<n; i++)
  if (!col[i])
  {
   cnt[0] = cnt[1] = 0;
   dfs(i, 1);
   ways += cnt[0] * (cnt[0]-1) / 2;
   ways += cnt[1] * (cnt[1]-1) / 2;
  }
  if (odd)
 {
  cout << 0 << " " << 1 << "\n";
  return 0;
 }
  if (m == 0)
 {
  cout << 3 << " " << n * (n-1) * (n-2) / 6 << "\n";
  return 0; 
 }
  bool flag = 1;
 for (int i=0; i<n; i++)
  if (adj[i].size() > 1)
   flag = 0;
  if (flag)
 {
  cout << 2 << " " << m * (n-2) << "\n";
  return 0;
 }
  cout << 1 << " " << ways << "\n";
 return 0;
}