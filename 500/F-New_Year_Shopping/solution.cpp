#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e4 + 7;
const int SS = 4 * N;
const int LG = 17;
const int MX = 4e3 + 7;
 int dp[LG][MX];
vector<int> up[SS], q[N];
int x[N], ans[N];
int h[MX], c[MX];
 void add(int l, int r, int val, int s = 0, int e = N, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  up[v].push_back(val);
  return;
 }
 int mid = (s + e) / 2;
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
}
 void calc(int s = 0, int e = N, int v = 1, int d = 0)
{
 for (auto i : up[v])
  for (int j=MX-1; j>=c[i]; j--)
   dp[d][j] = max(dp[d][j], dp[d][j-c[i]] + h[i]);
 if (e - s == 1)
 {
  for (auto i : q[s])
   ans[i] = dp[d][x[i]];
  return;
 }
 int mid = (s + e) / 2;
 memcpy(dp[d+1], dp[d], sizeof dp[d]);
 calc(s, mid, 2 * v, d+1);
 memcpy(dp[d+1], dp[d], sizeof dp[d]);
 calc(mid, e, 2 * v + 1, d+1);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, p;
 cin >> n >> p;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> c[i] >> h[i] >> t;
  add(t, t+p, i);
 }
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int t;
  cin >> t >> x[i];
  q[t].push_back(i);
 }
 calc();
 for (int i=0; i<m; i++)
  cout << ans[i] << "\n";
}