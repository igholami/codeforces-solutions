#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 100;
const int A = 26;
const int INF = 1e9 + 5;
 int used = 1;
int nxt[N][A], f[N], lst[N], state[N];
int low[N];
int q[N];
vector<int> adj[N];
string s, t;
vector<int> all[N];
int ind[N], num[N], ans[N], len[N];
 int insert(string s)
{
 int v = 0;
 for (int c : s)
 {
  if (!nxt[v][c-'a'])
   nxt[v][c-'a'] = used++;
  v = nxt[v][c-'a'];
 }
 return v;
}
 void aho()
{
 int h = 0, t = 0;
 for (int i=0; i<A; i++)
  if (nxt[0][i])
   q[t++] = nxt[0][i];
 while (h < t)
 {
  int v = q[h++];
  for (int i=0; i<A; i++)
   if (nxt[v][i])
   {
    f[nxt[v][i]] = nxt[f[v]][i];
    q[t++] = nxt[v][i];
   }
   else
    nxt[v][i] = nxt[f[v]][i];
 }
}
 void merge(int v, int u)
{
 vector<int> a;
 int p = 0, q = 0;
 while (p < (int)all[v].size() && q < (int)all[u].size())
  if (all[v][p] < all[u][q])
   a.push_back(all[v][p++]);
  else
   a.push_back(all[u][q++]);
 while (p < (int)all[v].size())
  a.push_back(all[v][p++]);
 while (q < (int)all[u].size())
  a.push_back(all[u][q++]);
 all[v].clear();
 all[u].clear();
 all[v].swap(a);
}
 void dfs(int v)
{
 for (auto u : adj[v])
  dfs(u);
 for (auto u : adj[v])
  merge(v, u);
 if (ind[v] == -1)
  return;
 ans[ind[v]] = INF;
 for (int i=0; i+num[ind[v]] <= all[v].size(); i++)
  ans[ind[v]] = min(ans[ind[v]], all[v][i+num[ind[v]]-1] - all[v][i]);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 int n;
 cin >> n;
 memset(ind, -1, sizeof ind);
 for (int i=0; i<n; i++)
 {
  int k;
  cin >> k;
  string t;
  cin >> t;
  lst[i] = insert(t);
  ind[lst[i]] = i;
  num[i] = k;
  len[i] = t.size();
 }
 aho();
 state[0] = 0;
 for (int i=0; i<(int)s.size(); i++)
  state[i+1] = nxt[state[i]][s[i] - 'a'];
 for (int i=0; i<(int)s.size(); i++)
  all[state[i+1]].push_back(i);
 for (int i=1; i<used; i++)
  adj[f[i]].push_back(i);
 dfs(0);
 for (int i=0; i<n; i++)
  cout << (ans[i] == INF ? -1 : ans[i] + len[i]) << "\n";
  return 0;
}