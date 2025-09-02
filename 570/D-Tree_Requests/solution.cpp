#include <bits/stdc++.h>
 using namespace std;
 const int N = 5e5 + 1;
 vector<int> adj[N];
int st[N], ft[N];
string s;
vector<int> dep[N], sum[26];
int tt;
int max_dep = 0;
vector<int> x[N], ind[N];
bool ans[N];
 void dfs(int v, int d)
{
 max_dep = max(max_dep, d);
 dep[d].push_back(v);
 tt++;
 st[v] = tt;
 for (int i=0; i<adj[v].size(); i++)
  dfs(adj[v][i], d+1);
 tt++;
 ft[v] = tt;
}
 int lower_vert(int v, int d)
{
 int l = -1, r = dep[d].size();
  while (r - l > 1)
 {
  int mid = (l + r) / 2;
  int u = dep[d][mid];
  if (st[v] <= st[u])
   r = mid;
  else
   l = mid;
 }
 return r;
}
 int upper_vert(int v, int d)
{
 int l = -1, r = dep[d].size();
  while (r - l > 1)
 {
  int mid = (l + r) / 2;
  int u = dep[d][mid];
  if (ft[v] >= ft[u])
   l = mid;
  else
   r = mid;
 }
 return l;
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n, m;
 cin >> n >> m;
  for (int i=1; i<n; i++)
 {
  int p;
  cin >> p;
  adj[--p].push_back(i);
 }
  cin >> s;
  tt = 0;
 dfs(0, 0);
   for (int i=0; i<m; i++)
 {
  int v, d;
  cin >> v >> d;
  v--, d--;
  ans[i] = 1;
  x[d].push_back(v);
  ind[d].push_back(i);
 }
   for (int i=0; i<=max_dep; i++)
  if (x[i].size() > 0)
  {
   for (int j=0; j<26; j++)
   {
    sum[j].clear();
    sum[j].push_back(0);
   }
   for (int j=0; j<dep[i].size(); j++)
   {
    for (int k=0; k<26; k++)
     sum[k].push_back(sum[k].back() + (s[dep[i][j]] - 'a' == k));
   }
    for (int j=0; j<x[i].size(); j++)
   {
    int d = i;
    int v = x[i][j];
    int ix = ind[i][j];
     int lb = lower_vert(v, d);  
    int ub = upper_vert(v, d);
     if (lb == ub)
     continue;
     // cout << lb << " " << ub << "\n";
     int cnt = 0;
    for (int k=0; k<26; k++)
     if ((sum[k][ub+1] - sum[k][lb]) % 2 != 0)
      cnt++;
     if (cnt > 1)
     ans[ix] = 0;
   }
  }
  for (int i=0; i<m; i++)
  if (ans[i])
   cout << "Yes\n";
  else
   cout << "No\n";
 }