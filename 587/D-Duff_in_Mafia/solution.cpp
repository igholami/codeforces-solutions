#include <bits/stdc++.h>
using namespace std;
const int N = 4e5 + 7;
const int INF = 1e9 + 7;
 int n, m;
vector<int> adj[N];
int u[N], v[N], c[N], t[N];
 map<int, int> mp;
vector<int> in[N], out[N], ts;
bool mark[N];
int num[N];
bool ans[N];
 void make_clause(int v, int u)
{
 out[v ^ 1].push_back(u);
 in[u].push_back(v ^ 1);
 out[u ^ 1].push_back(v);
 in[v].push_back(u ^ 1);
}
 void dfs(int v)
{
 mark[v] = 1;
 for (auto u : out[v])
  if (!mark[u])
   dfs(u);
 ts.push_back(v);
}
 void sfd(int v, int col)
{
 num[v] = col;
 for (auto u : in[v])
  if (num[u] == -1)
   sfd(u, col);
}
 bool valid(int x)
{
 int ccnt = m;
 ts.clear();
 for (int i=0; i<N; i++)
 {
  in[i].clear();
  out[i].clear();
  mark[i] = 0;
  num[i] = -1;
  ans[i] = false;
 }
 for (int i=0; i<n; i++)
 {
  mp.clear();
  int prv = -1;
  for (auto e : adj[i])
  {
   if (prv == -1)
    prv = e;
   else
   {
    make_clause((2 * prv) ^ 1, (2 * e) ^ 1);
    make_clause((2 * prv) ^ 1, 2 * ccnt);
    make_clause((2 * e) ^ 1, 2 * ccnt);
    prv = ccnt;
    ccnt++;
   }
   if (mp[c[e]] == 0)
    mp[c[e]] = e+1;
   else if (mp[c[e]] == -1)
    return false;
   else
   {
    make_clause(2 * (mp[c[e]] - 1), 2 * e);
    mp[c[e]] = -1;
   }
  }
 }
  for (int i=0; i<m; i++)
  if (t[i] > x)
  {
   out[(2 * i)].push_back((2 * i) ^ 1);
   in[(2 * i) ^ 1].push_back((2 * i));
  }
 int v = 2 * ccnt;
 for (int i=0; i<v; i++)
  if (!mark[i])
   dfs(i);
 int cnt = 0;
 for (int i=v-1; i>=0; i--)
  if (num[ts[i]] == -1)
   sfd(ts[i], cnt++);
 for (int i=0; i<v; i+=2)
 {
  if (num[i] == num[i ^ 1])
   return false;
  if (num[i] > num[i ^ 1])
   ans[i/2] = true;
 }  
 return true;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  cin >> u[i] >> v[i] >> c[i] >> t[i];
  u[i]--, v[i]--;
  adj[u[i]].push_back(i);
  adj[v[i]].push_back(i);
 }
  int l = -1, r = INF;
 while (r - l > 1)
 {
  int mid = (r + l) / 2;
  if (valid(mid))
   r = mid;
  else
   l = mid;
 }
 if (r == INF)
 {
  cout << "No\n";
  return 0;
 }
 cout << "Yes\n";
 valid(r);
 int cnt = 0;
 for (int i=0; i<m; i++)
  if (ans[i])
   cnt++;
 cout << r << " " << cnt << "\n";
 for (int i=0; i<m; i++)
  if (ans[i])
   cout << i+1 << " ";
 cout << "\n";
 return 0;
}