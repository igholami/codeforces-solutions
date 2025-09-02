#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 5e3 + 7;
const int K = 1e3 + 7;
const int T = 1e5 + 7;
const int LG = 20 + 7;
const int SS = 4 * T;
const int P = 1e7 + 19;
const int Q = 1e9 + 7;
 int n, k, m;
vector<pair<int, int> > seg[SS];
int q[T]; 
int l[T], r[T], w[T], v[T];
ll dp[LG][K];
ll ans[T];
 void add(int l, int r, int val, int w, int s = 0, int e = T, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  seg[v].push_back(make_pair(val, w));
  return;
 }
 int mid = (s + e) / 2;
 add(l, r, val, w, s, mid, 2 * v);
 add(l, r, val, w, mid, e, 2 * v + 1);
}
 void solve(int s = 0, int e = T, int v = 1, int d = 0)
{
 for (auto a : seg[v])
  for (int i=k; i>=a.second; i--)
   dp[d][i] = max(dp[d][i], dp[d][i-a.second] + a.first);
 if (e - s == 1)
 {
  if (q[s] == -1)
   return;
  int out = 0;
  int f = 1;
  for (int i=1; i<=k; i++)
  {
   out += 1LL * dp[d][i] % Q * f % Q, out %= Q;
   f = 1LL * f * P % Q;
  }
  ans[q[s]] = out;
  return;
 }
 int mid = (s + e) / 2;
 memcpy(dp[d+1], dp[d], sizeof dp[d]);
 solve(s, mid, 2 * v, d+1);
 memcpy(dp[d+1], dp[d], sizeof dp[d]);
 solve(mid, e, 2 * v + 1, d+1);
}
 int main()
{
 ios::sync_with_stdio(false);
 memset(q, -1, sizeof q);
  cin >> n >> k;
  int cnt = 0;
 int tim = 0;
 for (int i=0; i<T; i++)
  r[i] = T;
 for (int i=0; i<n; i++)
 {
  cin >> v[cnt] >> w[cnt];
  l[cnt] = tim++;
  cnt++;
 }
 int ask = 0;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int t;
  cin >> t;
  if (t == 1)
  {
   cin >> v[cnt] >> w[cnt];
   l[cnt] = tim++;
   cnt++;
  }
  else if (t == 2)
  {
   int ind;
   cin >> ind;
   ind--;
   r[ind] = tim++;
  }
  else
   q[tim++] = ask++;
 }
 for (int i=0; i<cnt; i++)
  add(l[i], r[i], v[i], w[i]);
 solve();
 for (int i=0; i<ask; i++)
  cout << ans[i] << "\n";
 return 0;
}