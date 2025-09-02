#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int SS = 4 * N;
 int seg[SS], nempt[SS];
int ans[N];
int st[N], ft[N];
int n, m, tim = 0;
vector<int> adj[N];
vector<int> q[N];
 void add(int l, int r, int val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  seg[v] += val;
  if (seg[v] > 0)
   nempt[v] = e - s;
  else 
  {
   if (e - s == 1)
    nempt[v] = 0;
   else
    nempt[v] = nempt[2 * v] + nempt[2 * v + 1];
  }
  return;
 }
 int mid = (s + e) / 2;
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
 if (seg[v] > 0)
  nempt[v] = e - s;
 else 
  nempt[v] = nempt[2 * v] + nempt[2 * v + 1];
}
 void dfs_pre(int v, int p)
{
 st[v] = tim++;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs_pre(u, v);
 }
 ft[v] = tim;
}
 void dfs_solve(int v, int p)
{
 for (auto p : q[v])
  add(st[p], ft[p], 1);
 ans[v] = nempt[1];
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs_solve(u, v);
 }
 for (auto p : q[v])
  add(st[p], ft[p], -1);
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 dfs_pre(0, -1);
 while (m--)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  q[v].push_back(u);
  q[v].push_back(v);
  q[u].push_back(u);
  q[u].push_back(v);
 }
 dfs_solve(0, -1);
 for (int i=0; i<n; i++)
  cout << max(ans[i]-1, 0) << " ";
 cout << "\n";
}