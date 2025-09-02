#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int D = 30;
const int q = 10;
const int INF = 1e9 + 7;
 #define FF first
#define SS second
 pair<pair<int, int>, int> p[N];
pair<int, int> seg[D][N];
int mn[D][N][q+5];
int par[N][D];
int d[N];
vector<int> adj[N];
int n, m, x;
int tim = 0;
int st[N], ft[N];
vector<int> ans;
 void dfs(int v, int p)
{
 par[v][0] = p;
 st[v] = tim++;
 for (int i=0; i<adj[v].size(); i++)
 {
  int u = adj[v][i];
  if (u == p)
   continue;
  d[u] = d[v] + 1;
  dfs(u, v);
 }
 ft[v] = tim;
}
 void build(int s = 0, int e = m, int d = 0)
{
 for (int i=0; i<=q; i++)
  mn[d][e-1][i] = INF;
 if (e - s == 1)
 {
  seg[d][s].FF = p[s].FF.SS;
  seg[d][s].SS = p[s].SS;
  mn[d][s][0] = p[s].SS;
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, d+1);
 build(mid, e, d+1);
 merge(seg[d+1] + s, seg[d+1] + mid, seg[d+1] + mid, seg[d+1] + e, seg[d] + s);
 mn[d][e-1][0] = seg[d][e-1].SS;
 for (int i=e-2; i>=s; i--)
 {
  for (int j=0; j<=q; j++)
   mn[d][i][j] = mn[d][i+1][j];
  mn[d][i][q] = seg[d][i].SS;
  sort(mn[d][i], mn[d][i]+q+1);
 }
}
 void get(int l, int r, int val, vector<int>& v, int s = 0, int e = m, int d = 0)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  int pos = lower_bound(seg[d] + s, seg[d] + e, make_pair(val, 0)) - seg[d];
  if (pos < e)
   for (int i=0; i<q; i++)
    v.push_back(mn[d][pos][i]);
  return;
 }
 int mid = (s + e) / 2;
 get(l, r, val, v, s, mid, d+1);
 get(l, r, val, v, mid, e, d+1);
}
 int get_par(int v, int a)
{
 for (int i=0; i<D; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 int lca(int v, int u)
{
 if (d[v] > d[u])
  swap(v, u);
 u = get_par(u, d[u] - d[v]);
 if (u == v)
  return v;
 for (int i=D-1; i>=0; i--)
  if (par[v][i] != par[u][i])
  {
   v = par[v][i];
   u = par[u][i];
  }
 return par[v][0];
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 cin >> n >> m >> x;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 } 
 dfs(0, 0);
  for (int i=0; i<m; i++)
 {
  p[i].SS = i;
  int v;
  cin >> v;
  v--;
  p[i].FF.FF = st[v];
  p[i].FF.SS = ft[v];
 }
   sort(p, p+m);
 build();
  for (int i=1; i<D; i++)
  for (int j=0; j<n; j++)
   par[j][i] = par[par[j][i-1]][i-1];
  while (x--)
 {
  int v, u, a;
  cin >> v >> u >> a;
  v--, u--;
   int pp = lca(v, u);
   ans.clear();
    int l = lower_bound(p, p+m, make_pair(make_pair(st[pp], 0), 0)) - p;
   int r = lower_bound(p, p+m, make_pair(make_pair(st[v]+1, 0), 0)) - p;
   if (r > l)
   get(l, r, ft[v], ans);
   r = lower_bound(p, p+m, make_pair(make_pair(st[u]+1, 0), 0)) - p;
  if (r > l)
   get(l, r, ft[u], ans);
   sort(ans.begin(), ans.end());
  ans.resize(unique(ans.begin(), ans.end()) - ans.begin());
   while (ans.size() && ans.back() == INF)
   ans.pop_back();
  cout << min(a, (int)ans.size()) << " ";
  for (int i=0; i<min(a, (int)ans.size()); i++)
   cout << ans[i]+1 << " ";
  cout << "\n";
 }
 return 0;
}