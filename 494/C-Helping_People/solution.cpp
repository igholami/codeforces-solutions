#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int M = 5e3 + 7;
const int LG = 19;
 int mx[LG][N];
int l[M], r[M];
double p[M];
double dp[M][M];
int def[M];
int lg[N];
int ind[N];
 bool cmp(int a, int b)
{
 if (l[a] == l[b])
  return r[a] > r[b];
 return l[a] < l[b];
}
int n, q;
 int query(int l, int r)
{
 int len = lg[r - l];
 return max(mx[len][l], mx[len][r - (1 << len)]);
}
 int dfs(int v)
{
 vector<int> adj;
 int cnt = 1;
 for (int j=v+1; j<q && r[ind[j]] <= r[ind[v]];)
 {
  //cout << v << " < - > " << j << "\n";
  int add = dfs(j);
  adj.push_back(j);
  cnt += add;
  j += add;
 }
 def[v] = query(l[ind[v]], r[ind[v]]);
 for (int i=0; i<=q; i++)
 {
  double pi = 1;
  for (auto u : adj)
   pi *= dp[u][min(q, i + def[v] - def[u])];
  dp[v][i+1] += pi * p[ind[v]];
  dp[v][i] += pi * (1 - p[ind[v]]);
 }
 /*cout << v << " ~\n";
 for (auto u : adj)
  cout << u << " ";
 cout << "\n";
 cout << def[v] << "\n";
 for (int i=0; i<=q; i++)
  cout << dp[v][i] << " ";
 cout << "\n";*/
 return cnt;
}
  int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> q;
 for (int i=0; i<n; i++)
  cin >> mx[0][i];
 for (int i=1; i<LG; i++)
  for (int j=0; j + (1 << i) <= n; j++)
   mx[i][j] = max(mx[i-1][j], mx[i-1][j + (1 << (i - 1))]);
 for (int i=2; i<=n; i++)
  lg[i] = lg[i/2] + 1;
 for (int i=0; i<q; i++)
 {
  cin >> l[i] >> r[i] >> p[i];
  l[i]--;
  ind[i] = i;
 }
 l[q] = 0, r[q] = n, p[q] = 0, ind[q] = q, q++;
 sort(ind, ind + q, cmp);
 for (int i=0; i<q; i++)
  def[i] = query(l[ind[i]], r[ind[i]]);
 dfs(0);
 double sum = 0, res = 0;
 for (int i=0; i<=q; i++)
 {
  res += (dp[0][i] - sum) * i;
  sum = dp[0][i];
 }
 /*for (int i=0; i<q; i++)
  cout << l[ind[i]] << " " << r[ind[i]] << "\n";
 cout << def[0] << "\n";*/
 cout << setprecision(12) << fixed << res + def[0] << "\n";
 return 0;
}