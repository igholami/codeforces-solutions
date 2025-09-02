#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 7;
 vector<int> in[N], out[N], adj[N];
vector<int> t[N], ts;
pair<int, int> tmp[N];
int n, m;
int num[N];
bool mark[N];
int ans[N];
 inline int ver(int r, int c)
{
 return r * m + c;
}
 void dfs(int v)
{
 mark[v] = true;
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
  else if (num[u] != col)
   adj[col].push_back(num[u]);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
  for (int i=0; i<n; i++)
 {
  t[i].resize(m);
  for (int j=0; j<m; j++)
   cin >> t[i][j];
  for (int j=0; j<m; j++)
   tmp[j] = {t[i][j], j};
  sort(tmp, tmp+m);
  for (int j=1; j<m; j++)
  {
   out[ver(i, tmp[j-1].second)].push_back(ver(i, tmp[j].second));
   in[ver(i, tmp[j].second)].push_back(ver(i, tmp[j-1].second));
   if (tmp[j-1].first == tmp[j].first)
   {
    out[ver(i, tmp[j].second)].push_back(ver(i, tmp[j-1].second));
    in[ver(i, tmp[j-1].second)].push_back(ver(i, tmp[j].second));
   }
  }
 }
 for (int i=0; i<m; i++)
 {
  for (int j=0; j<n; j++)
   tmp[j] = {t[j][i], j};
  sort(tmp, tmp+n);
  for (int j=1; j<n; j++)
  {
   out[ver(tmp[j-1].second, i)].push_back(ver(tmp[j].second, i));
   in[ver(tmp[j].second, i)].push_back(ver(tmp[j-1].second, i));
   if (tmp[j-1].first == tmp[j].first)
   {
    out[ver(tmp[j].second, i)].push_back(ver(tmp[j-1].second, i));
    in[ver(tmp[j-1].second, i)].push_back(ver(tmp[j].second, i));
   }
  }
 }
 for (int i=0; i<n*m; i++)
  if (!mark[i])
   dfs(i);
 memset(num, -1, sizeof num);
 int cnt = 0;
 for (int i=n*m-1; i>=0; i--)
  if (num[ts[i]] == -1)
   sfd(ts[i], cnt++);
 for (int i=0; i<cnt; i++)
 {
  int mx = 0;
  for (auto u : adj[i])
   mx = max(mx, ans[u]);
  ans[i] = mx + 1;
 }
 for (int i=0; i<n; i++)
 {
  for (int j=0; j<m; j++)
   cout << ans[num[ver(i, j)]] << " ";
  cout << "\n";
 }
 return 0;
}