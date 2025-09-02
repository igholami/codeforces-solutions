#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 vector<int> red[N], black[N], adj[N];
int mark[N];
int col[N];
bool flag = 0;
 ll bpow(ll a, ll b)
{
 if (b == 0)
  return 1;
 ll x = bpow(a, b/2);
 return b & 1 ? x * x % MOD * a % MOD : x * x % MOD;
}
 void dfs1(int v, int c)
{
 mark[v] = c;
 for (int i=0; i<red[v].size(); i++)
  if (!mark[red[v][i]])
   dfs1(red[v][i], c);
  for (int i=0; i<black[v].size(); i++)
  if (mark[black[v][i]] == c)
   flag = 1;
}
 void dfs2(int v, int c)
{
 col[v] = c;
 for (int i=0; i<adj[v].size(); i++)
  if (col[adj[v][i]] == 0)
  {
   dfs2(adj[v][i], 3 - c);
  }
  else
  {
   if (col[adj[v][i]] == c)
    flag = 1;
  }
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  int a, b, c;
  cin >> a >> b >> c;
  a--, b--;
  if (c == 0)
  {
   black[a].push_back(b);
   black[b].push_back(a);
  }
  else
  {
   red[a].push_back(b);
   red[b].push_back(a);
  }
 }
  int cnt = 0;
  for (int i=0; i<n; i++)
  if (!mark[i])
  {
   cnt++;
   dfs1(i, cnt);
  }
  for (int i=0; i<n; i++)
  for (int j=0; j<black[i].size(); j++)
   adj[mark[i]-1].push_back(mark[black[i][j]] - 1);
  ll ans = 1;
 /* for (int i=0; i<cnt; i++)
 {
  cout << i << " : \n";
  for (int j=0; j<adj[i].size(); j++)
   cout << adj[i][j] << " ";
  cout << "\n";
 }*/
  for (int i=0; i<cnt; i++)
  if (!col[i])
  {
   dfs2(i, 1);
   ans *= 2;
   ans %= MOD;
  }
  if (flag)
  cout << "0\n";
 else
  cout << (ans * bpow(2, MOD - 2)) % MOD;
  return 0;
}