#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 int dp[N][2];
int col[N];
vector<int> child[N];
 ll bpow(ll a, ll b)
{
 ll res = 1;
 while (b)
 {
  if (b & 1)
   res = res * a % MOD;
  a = a * a % MOD;
  b >>= 1;
 }
 return res;
}
 void dfs(int v)
{
 ll mul = 1;
 for (auto u : child[v])
 {
  dfs(u);
  mul = mul * (dp[u][1] + dp[u][0]) % MOD;
 }
 if (col[v])
  dp[v][1] = mul;
 else
 {
  dp[v][0] = mul;
  dp[v][1] = 0;
  for (auto u : child[v])
   dp[v][1] = (dp[v][1] + mul * bpow(dp[u][1] + dp[u][0], MOD - 2) % MOD * dp[u][1] % MOD) % MOD;
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int p; cin >> p;
  child[p].push_back(i);
 }
 for (int i=0; i<n; i++)
  cin >> col[i];
 dfs(0);
 cout << dp[0][1] << "\n";
 return 0;
}