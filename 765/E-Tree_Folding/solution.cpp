#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 4e5 + 7;
const int INF = 1e9 + 7;
 int dp[N], up[N], DP[N], UP[N];
vector<int> adj[N];
int n;
 void dfs(int v, int p)
{
 for (int i=0; i<(int)adj[v].size(); i++)
  if (adj[v][i] == p)
  {
   adj[v].erase(adj[v].begin()+i);
   break;
  }
 dp[v] = 0;
 DP[v] = ((int)adj[v].size() == 0) ? 0 : INF;
 for (auto u : adj[v])
 {
  dfs(u, v);
  dp[v] = max(dp[v], dp[u]+1);
  DP[v] = min(DP[v], DP[u]+1);
 }
}
void DFS(int v)
{
 for (int i=0; i<2; i++)
 {
  int uu = -INF, UU = INF;
  for (auto u : adj[v])
  {
   up[u] = max(up[u], up[v] + 1);
   UP[u] = min(UP[u], UP[v] + 1);
   up[u] = max(up[u], uu + 2);
   UP[u] = min(UP[u], UU + 2);
   uu = max(uu, dp[u]);
   UU = min(UU, DP[u]);
  }
  reverse(adj[v].begin(), adj[v].end());
 }
 for (auto u : adj[v])
  DFS(u);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  /*adj[v].push_back(tmp);
  adj[tmp].push_back(v);
  adj[tmp].push_back(u);
  adj[u].push_back(tmp);
  tmp++;*/
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 if (n == 2)
 {
  cout << "1\n";
  return 0;
 }
 int v = 0;
 for (int i=0; i<n; i++)
  if ((int)adj[i].size() >= 2)
  {
   v = i;
   break;
  }
 dfs(v, -1);
 memset(UP, 63, sizeof UP);
 memset(up, -63, sizeof up);
 DFS(v);
 int ans = INF;
 for (int u=0; u<n; u++)
  if (v != u)
  {
   if (up[u] == UP[u] && dp[u] == DP[u])
   {
    int res = dp[u] + up[u];
    ans = min(ans, res / (res & -res));
   }
  }
 for (int i=0; i<n; i++)
 {
  bool flag = true;
  set<int> st;
  if (i != v)
  {
   if (up[i] != UP[i])
    flag = false;
   else
    st.insert(up[i]);
  }
  for (auto u : adj[i])
   if (dp[u] == DP[u])
    st.insert(dp[u]+1);
   else
    flag = false;
  if (flag && st.size() <= 2)
  {
   int x = 0;
   if (st.size() == 1)
    x = *st.begin();
   else
    x = *st.begin() + *st.rbegin();
   ans = min(ans, x / (x & -x));
  }
 }
  /*if ((int)adj[v].size() == 0)
  {
   if (up[v] == UP[v])
   {
    ans = min(ans, up[v] / (up[v] & -up[v]));
   }
  }
  else
  {
   int a = max(up[v], dp[v]);
   int A = min(UP[v], DP[v]);
   if (a == A)
   {
    ans = min(ans, A / (A & -A));
   }
  }*/
 /*for (int i=0; i<n; i++)
  cout << dp[i] << " " << DP[i] << "  " << up[i] << " " << UP[i] << "\n";*/
 cout << (ans == INF ? -1 : ans) << "\n";
 return 0;
}