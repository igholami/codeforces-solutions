#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e5 + 7;
const int M = 3e5 + 7;
const int LG = 19;
 set<pair<ll, int> > st[N];
ll val[M];
ll add[M];
int ind[N];
ll dp[N];
vector<int> adj[N];
vector<int> pr[N];
int n, m;
ll c[M];
int used = 0;
bool flag = true;
 void merge(int &i, int &j)
{
 if (st[i].size() < st[j].size())
  swap(i, j);
 while(!st[j].empty())
 {
  val[st[j].begin()->second] += add[j] - add[i];
  st[i].insert({st[j].begin()->first+add[j]-add[i], st[j].begin()->second});
  st[j].erase(st[j].begin());
 }
}
 void dfs(int v, int p)
{
 ind[v] = used++;
 ll sum = 0;
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  dfs(u, v);
  sum += dp[u];
 }
 for (auto u : adj[v])
 {
  if (u == p)
   continue;
  add[ind[u]] += sum - dp[u];
  merge(ind[v], ind[u]);
 }
 for (auto p : pr[v])
  if (p > 0)
  {
   val[p-1] = sum + c[p-1] - add[ind[v]];
   st[ind[v]].insert({val[p-1], p-1});
  }
  else
  {
   st[ind[v]].erase({val[-p-1], -p-1});
  }
 if (st[ind[v]].size())
  dp[v] = st[ind[v]].begin()->first + add[ind[v]];
 else if (v != 0)
  flag = false;
 //cout << v << " " << dp[v] << "\n";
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
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v >> c[i];
  u--, v--;
  pr[u].push_back(i+1);
  pr[v].push_back(-i-1);
 }
 dfs(0, -1);
 ll sum = 0;
 for (auto u : adj[0])
  sum += dp[u];
 if (!flag)
  cout << "-1\n";
 else
  cout << sum << "\n";
 return 0;
}