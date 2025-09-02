#include <bits/stdc++.h>
using namespace std;
 const int N = 5e5 + 1;
const int SS = 4 * N;
const int K = 50 + 1;
 vector<int> seg[SS];
int used[SS][K];
int prv[N];
int ind[N], c[N];
int col[N], from[N], to[N];
int par[K][N];
vector<vector<bool> > dif;
vector<bool> ans(N);
int n, m, k, q;
stack<pair<pair<int, int>, int> > dsu[K];
 int root(int v, int x)
{
 return par[x][v] < 0 ? v : root(par[x][v], x);
}
bool color(int v, int x)
{
 return par[x][v] < 0 ? 0 : color(par[x][v], x) ^ dif[x][v];
}
int merge(int v, int u, int x)
{
 int V = root(v, x);
 int U = root(u, x);
 int uu = color(u, x);
 int vv = color(v, x);
 if (V == U)
 {
  if (uu == vv)
   return -1;
  else
   return 0;
 }
 if (-par[x][U] < -par[x][V])
  swap(U, V);
 dsu[x].push({{V, U}, par[x][V]});
 dif[x][V] = (vv == uu);
 par[x][U] += par[x][V];
 par[x][V] = U;
 return 1;
}
void dev(int x)
{
 par[x][dsu[x].top().first.first] = dsu[x].top().second;
 par[x][dsu[x].top().first.second] -= dsu[x].top().second;
 dsu[x].pop();
}
 void add(int l, int r, int val, int s = 0, int e = q, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  seg[v].push_back(val);
  return;
 }
 int mid = (s + e) / 2;
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
}
 void solve(int s = 0, int e = q, int v = 1, bool bad = false)
{
 //cout << s << " " << e << endl;
 for (auto i : seg[v])
 {
  if (!c[i])
   continue;
  int res = merge(from[ind[i]], to[ind[i]], c[i]);
  //cout << from[ind[i]] << " " << to[ind[i]]  << " " << c[i] << " : " << res << endl;
  if (res == -1)
   bad = true;
  else if (res == 1)
   used[v][c[i]]++;
 }
 //cout << "---" << endl;
 if (e - s > 1)
 {
  int mid = (s + e) / 2;
  solve(s, mid, 2 * v, bad);
  solve(mid, e, 2 * v + 1, bad);
 }
 else
 {
  ans[s] = bad;
  if (bad)
   c[s] = col[ind[s]];
  else
   col[ind[s]] = c[s];
 }
 for (int i=1; i<=k; i++)
  while (used[v][i]--)
   dev(i);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> k >> q;
  dif.resize(k+1);
 for (int i=1; i<=k; i++)
 {
  dif[i].resize(n);
  for (int j=0; j<n; j++)
   par[i][j] = -1;
 }
  for (int i=0; i<m; i++)
 {
  cin >> from[i] >> to[i];
  from[i]--, to[i]--;
 }
  memset(prv, -1, sizeof prv);
 for (int i=0; i<q; i++)
 {
  cin >> ind[i] >> c[i];
  ind[i]--;
  if (prv[ind[i]] != -1)
  {
   add(prv[ind[i]], prv[ind[i]] + 1, prv[ind[i]]);
   add(prv[ind[i]] + 1, i, prv[ind[i]]);
  }
  prv[ind[i]] = i;
 }
 for (int i=0; i<m; i++)
  if (prv[i] != -1)
  {
   add(prv[i], prv[i]+1, prv[i]); 
   add(prv[i]+1, q, prv[i]); 
  }
 //cout << "start" << endl;
 solve();
 for (int i=0; i<q; i++)
  if (ans[i])
   cout << "NO\n";
  else
   cout << "YES\n";
 return 0;
}