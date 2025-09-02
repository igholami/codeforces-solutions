#include <bits/stdc++.h>
 using namespace std;
 const int N = 2e5 + 7;
 vector<int> adj[N];
int col[N], ind[N];
bool mark[N];
int from[N], to[N];
 bool cmp(int x, int y)
{
 return adj[x].size() > adj[y].size();
}
 void dfs(int v, int par, int ecol)
{
 if (mark[v])
  return;
 mark[v] = true;
 int tmp = 0;
 for (auto x : adj[v])
 {
  int u = from[x] ^ to[x] ^ v;
  if (u == par)
   continue;
  if (tmp == ecol)
   tmp++;
  col[x] = tmp;
  dfs(u, v, tmp);
  tmp++;
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(i);
  adj[u].push_back(i);
  from[i] = v;
  to[i] = u;
 }
 for (int i=0; i<n; i++)
  ind[i] = i;
 sort(ind, ind+n, cmp);
 cout << adj[ind[k]].size() << "\n";
 for (int i=0; i<k; i++)
  mark[ind[i]] = true;
 for (int i=0; i<n; i++)
  if (!mark[i])
   dfs(i, -1, -1);
 for (int i=1; i<n; i++)
  cout << col[i] + 1 << " ";
 cout << "\n";
  return 0;
}