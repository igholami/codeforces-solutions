#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 ll par[N], dad[N], ind[N], num[N], d[N];
vector<pair<int, int> > adj[N];
 void dfs(int v, int p)
{
 for (auto u : adj[v])
 {
  if (u.first == p)
   continue;
  d[u.first] = d[v] + 1;
  par[u.first] = v;
  ind[u.first] = u.second;
  dfs(u.first, v);
 }
}
 int root(int v)
{
 return (dad[v] == -1) ? v : dad[v] = root(dad[v]);
}
 void merge(int v, int u)
{
 v = root(v);
 u = root(u);
 if (v == u)
  return;
 dad[v] = u;
}
 int main()
{
 ios::sync_with_stdio(false);
  memset(dad, -1, sizeof dad);
  int n, m;
 cin >> n >> m;
 for (int i=1; i<n; i++)
 {
  ll u, v;
  cin >> u >> v >> num[i];
  u--, v--;
  adj[u].push_back(make_pair(v, i));
  adj[v].push_back(make_pair(u, i));
 }
 dfs(0, -1);
  while(m--)
 {
  int t;
  cin >> t;
  if (t == 1)
  {
   ll u, v, x;
   cin >> u >> v >> x;
   u--, v--;
   v = root(v);
   u = root(u);
   int cnt = 70;
   vector<ll> ff, ss;
   while (u != v && cnt)
   {
    if (d[u] > d[v])
    {
     if (num[ind[u]] == 1)
      merge(u, par[u]);
     else 
     {
      cnt--;
      ff.push_back(num[ind[u]]);
      u = par[u];
     }
     u = root(u);
    }
    else
    {
     if (num[ind[v]] == 1)
      merge(v, par[v]);
     else
     {
      cnt--;
      ss.push_back(num[ind[v]]);
      v = par[v];
     }
     v = root(v);
    }
   }
   for (int i=0; i<ff.size(); i++)
    x /= ff[i];
   for (int i=ss.size()-1; i>=0; i--)
    x /= ss[i];
   cout << x << "\n";
  }
  else
  {
   ll p, x;
   cin >> p >> x;
   num[p] = x;
  }
 }
 return 0;
}