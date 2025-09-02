#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 400 + 7;
 int x[N], y[N];
int X[N], Y[N];
 pair<int, int> q[N*N];
int dis[N][N];
int mark[N][N];
int dp[N][N];
int h, t, lim;
int n, m;
pair<int, int> ord[N*N];
int pp = 0;
 bool loop = false;
 void dfs(int H, int T)
{
 mark[H][T] = 1;
 for (int i=1; i<=min(H, n); i++)
  if (H-i+x[i] + T+y[i] <= lim)
  {
   if (!mark[H-i+x[i]][T+y[i]])
    dfs(H-i+x[i], T+y[i]);
   else if (mark[H-i+x[i]][T+y[i]] == 1)
    loop = true;
  }
 for (int i=1; i<=min(T, m); i++)
  if (H+X[i] + T-i+Y[i] <= lim)
  {
   if (!mark[H+X[i]][T-i+Y[i]])
    dfs(H+X[i], T-i+Y[i]);
   else if (mark[H+X[i]][T-i+Y[i]] == 1)
    loop = true;
  }
 ord[pp++] = {H, T};
 mark[H][T] = 2;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> h >> t >> lim;
 cin >> n;
 for (int i=1; i<=n; i++)
  cin >> x[i] >> y[i];
 cin >> m;
 for (int i=1; i<=m; i++)
  cin >> X[i] >> Y[i];
  memset(dis, 63, sizeof dis);
 int l = 0, r = 0;
 q[r++] = {h, t};
 dis[h][t] = 0;
 while (l < r)
 {
  int H = q[l].first, T = q[l].second;
  l++;
  for (int i=1; i<=min(H, n); i++)
   if (H-i+x[i] + T+y[i] <= lim)
    if (dis[H-i+x[i]][T+y[i]] > dis[H][T] + 1)
    {
     dis[H-i+x[i]][T+y[i]] = dis[H][T] + 1;
     q[r++] = {H-i+x[i], T+y[i]};
    }
  for (int i=1; i<=min(T, m); i++)
   if (H+X[i] + T-i+Y[i] <= lim)
    if (dis[H+X[i]][T-i+Y[i]] > dis[H][T] + 1)
    {
     dis[H+X[i]][T-i+Y[i]] = dis[H][T] + 1;
     q[r++] = {H+X[i], T-i+Y[i]};
    }
 }
 if (dis[0][0] <= 1e9)
 {
  cout << "Ivan\n" << dis[0][0] << "\n";
  return 0;
 }
 dfs(h, t);
 if (loop)
 {
  cout << "Draw\n";
  return 0;
 }
 for (int t=0; t<pp; t++)
 {
  int H = ord[t].first, T = ord[t].second;
  for (int i=1; i<=min(H, n); i++)
   if (H-i+x[i] + T+y[i] <= lim)
    dp[H][T] = max(dp[H-i+x[i]][T+y[i]] + 1, dp[H][T]);
  for (int i=1; i<=min(T, m); i++)
   if (H+X[i] + T-i+Y[i] <= lim)
    dp[H][T] = max(dp[H+X[i]][T-i+Y[i]] + 1, dp[H][T]);
 }
 int mx = 0;
 for (int i=0; i<pp; i++)
  mx = max(mx, dp[ord[i].first][ord[i].second]);
 cout << "Zmey\n" << mx+1 << "\n";
 return 0;
}