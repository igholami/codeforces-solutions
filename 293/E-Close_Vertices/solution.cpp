#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int n;
int w, l;
vector<pair<int, int> > adj[N];
int dis[N], weight[N];
bool mark[N];
int sz[N];
int fen[N];
int cnt = 0;
pair<int, int> arr[N];
 void dfs(int v, int p)
{
 sz[v] = 1;
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i].first;
  if (u == p || mark[u])
   continue;
  dfs(u, v);
  sz[v] += sz[u];
 }
}
 void DFS(int v, int p)
{
 arr[cnt++] = make_pair(weight[v], dis[v]);
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i].first;
  int w = adj[v][i].second;
  if (u == p || mark[u])
   continue;
  dis[u] = dis[v] + 1;
  weight[u] = weight[v] + w;
  DFS(u, v);
 }
}
 void add(int p, int val)
{
 for (p++; p < N; p += (p & -p))
  fen[p] += val;
}
 int get(int p)
{
 int ans = 0;
 for ( ; p; p -= (p & -p))
  ans += fen[p];
 return ans;
}
 ll get_pair(int s, int e)
{
 ll out = 0;
  sort(arr+s, arr+e);
  int p = s;
 for (int i=s; i<e; i++)
 {
  while (p < i && arr[p].first + arr[i].first <= w)
   add(arr[p++].second, 1);
  while (p > s && arr[p-1].first + arr[i].first > w)
   add(arr[--p].second, -1);
  if (l >= arr[i].second)
   out += get(l - arr[i].second + 1);
 }
  while (p > s)
  add(arr[--p].second, -1);
  return out;
}
 ll solve(int v)
{
 dfs(v, -1);
 bool found = true;
 int p = -1, root = v;
 while (found)
 {
  found = false;
  for (int i=0; i<adj[v].size(); i++)
  {
   int u = adj[v][i].first;
   if (u != p && !mark[u] && sz[u] >= sz[root] / 2)
   {
    p = v;
    v = u;
    found = true;
    break;
   }
  }
 }
  cnt = 0;
 arr[cnt++] = make_pair(0, 0);
 ll ans = 0;
  for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i].first;
  int w = adj[v][i].second;
  if (mark[u])
   continue;
  int pr = cnt;
  dis[u] = 1;
  weight[u] = w;
  DFS(u, v);
  ans -= get_pair(pr, cnt);
 }
 ans += get_pair(0, cnt);
  mark[v] = 1;
  for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i].first;
  if (mark[u])
   continue;
  ans += solve(u);
 }
  return ans;
}
 int main()
{
 scanf("%d %d %d", &n, &l, &w);
  for (int i=1; i<n; i++)
 {
  int p, w;
  scanf("%d %d", &p, &w);
  p--;
  adj[p].push_back(make_pair(i, w));
  adj[i].push_back(make_pair(p, w));
 }
  printf("%I64d\n", solve(0));
 return 0;
}