#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> child[N];
int cnt[N];
double dp[N];
 void pre_dfs(int v)
{
 cnt[v] = 1;
 for (auto u : child[v])
 {
  pre_dfs(u);
  cnt[v] += cnt[u];
 }
}
 void dfs(int v)
{
 for (auto u : child[v])
 {
  dp[u] = dp[v] + 1 + (double)(cnt[v] - 1 - cnt[u]) / 2.0;
  dfs(u);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int p;
  cin >> p;
  child[--p].push_back(i);
 }
 pre_dfs(0);
 dp[0] = 1;
 dfs(0);
 cout << setprecision(10) << fixed;
 for (int i=0; i<n; i++)
  cout << dp[i] << " ";
 cout << "\n";
  return 0;
}