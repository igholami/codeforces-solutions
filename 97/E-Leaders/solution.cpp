#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 20;
 int par[2*N][LG];
bool ok[2*N][LG];
int n, m;
int d[N], dp[N], D[2*N];
int from[N], to[N];
bool mark[2*N], odd[2*N];
int col[N], c;
int BB[N];
int nv[N];
int cut[N], cnt = 0, com = 0;
vector<pair<int, int> > adj[N];
vector<int> cc[N], g[N], ver, h[2*N];
stack<int> st;
 void final_dfs(int v, int p)
{
 mark[v] = 1;
 for (auto u : h[v])
 {
  if (u == p)
   continue;
  D[u] = D[v] + 1;
  par[u][0] = v;
  ok[u][0] = odd[v];
  for (int i=1; i<LG; i++)
  {
   par[u][i] = par[par[u][i-1]][i-1];
   ok[u][i] = ok[u][i-1] | ok[par[u][i-1]][i-1];
  }
  final_dfs(u, v);
 }
}
 int get_parent(int v, int a)
{
 for (int i=0; i<LG; i++)
  if ((a >> i) & 1)
   v = par[v][i];
 return v;
}
 int good(int v, int a)
{
 bool out = odd[v];
 for (int i=0; i < LG; i++)
  if ((a >> i) & 1)
  {
   out |= ok[v][i];
   v = par[v][i];
  }
 return out;
}
 int lca(int v, int u)
{
 if (D[v] < D[u])
  swap(u, v);
 v = get_parent(v, D[v] - D[u]);
 if (v == u)
  return u;
 for (int i=LG-1; i>=0; i--)
  if (par[v][i] != par[u][i])
   v = par[v][i], u = par[u][i];
 return par[v][0];
}
 bool bip(int v, bool xo)
{
 BB[v] = xo;
 mark[v] = true;
 for (auto u : g[v])
 {
  if (mark[u])
  {
   if (BB[u] == BB[v])
    return false;
   continue;
  }
  if (!bip(u, xo ^ 1))
   return false;
 }
 return true;
}
 void dfs(int v, int ind, int c)
{
 dp[v] = d[v];
 col[v] = c;
 mark[v] = true;
 int o = 0;
 for (auto p : adj[v])
 {
  int u = p.first;
  int ix = p.second;
  if (mark[u])
   continue;
  d[u] = d[v] + 1;
  int lst = -1;
  if (st.size())
   lst = st.top();
  dfs(u, ix, c);
  if (dp[u] >= d[v])
  {
   if (!cut[v])
    cut[v] = ++cnt;
   while(st.size() && st.top() != lst)
   {
    cc[com].push_back(st.top());
    st.pop();
   }
   com++;
  }
  dp[v] = min(dp[v], dp[u]);
  o++;
 }
 for (auto p : adj[v])
 {
  int u = p.first;
  int ix = p.second;
  if (d[u] < d[v])
  {
   if (ix != ind)
    dp[v] = min(dp[v], d[u]);
   st.push(ix);
  }
 }
 if (ind == -1 && o < 2 && cut[v])
  cut[v] = 0, cnt--;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[u].push_back({v, i});
  adj[v].push_back({u, i});
  from[i] = u, to[i] = v;
 }
  for (int i=0; i<n; i++)
  if (!mark[i])
   dfs(i, -1, c++);
  for (int i=0; i<n; i++)
  adj[i].clear();
 memset(mark, 0, sizeof mark);
  for (int i=0; i<com; i++)
 {
  for (auto e : cc[i])
  {
   g[from[e]].push_back(to[e]);
   g[to[e]].push_back(from[e]);
   ver.push_back(from[e]);
   ver.push_back(to[e]);
  }
   sort(ver.begin(), ver.end());
  ver.resize(unique(ver.begin(), ver.end()) - ver.begin());
   for (auto u : ver)
   if (cut[u])
   {
    h[cut[u]-1].push_back(i + cnt);
    h[i + cnt].push_back(cut[u] - 1);
    nv[u] = cut[u] - 1;
   }
   else
    nv[u] = i + cnt;
   if (!bip(ver[0], 0))
   odd[i + cnt] = true;
  for (auto v : ver)
  {
   mark[v] = 0;
   g[v].clear();
  // cout << v << " ";
  }
  //cout << " : " << odd[i+cnt] << "\n";;
  ver.clear();
  cc[i].clear();
 }
   for (int i=0; i<cnt + com; i++)
 {
  if (!mark[i])
  {
   for (int j=0; j<LG; j++)
    par[i][j] = i;
   final_dfs(i, -1);
  }
 }
  /*for (int i=0; i<n; i++)
  cout << cut[i] << " ";
 cout << "\n";
 cout << com << "\n";*/
  int q;
 cin >> q;
 while (q--)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  //cout << col[u] << " " << col[v] << "\n";
  if (col[v] != col[u] || u == v)
  {
   cout << "No\n";
   continue;
  }
  //cout << d[u] << " " << d[v] << "\n";
  if (d[u] % 2 != d[v] % 2)
  {
   cout << "Yes\n";
   continue;
  }
  u = nv[u];
  v = nv[v];
  int w = lca(u, v);
  //cout << u << " " << v << " " << w << "\n";
  //cout << D[u] << " " << D[v] << " " << D[w];
  if (good(v, D[v] - D[w]) || good(u, D[u] - D[w]))
  {
   cout << "Yes\n";
   continue;
  }
  cout << "No\n";
 }
 return 0;
}