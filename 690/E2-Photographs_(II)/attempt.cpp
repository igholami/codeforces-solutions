#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 600 + 7;
const int K = 16;
 int a[N][N];
ll dp[1 << K][K];
ll par[1 << K][K];
ll dis[K][K];
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  memset(dp, 63, sizeof dp);
  memset(dis, 0, sizeof dis);
  int h, w, k;
  cin >> h >> w >> k;
  for (int i=0; i<h; i++)
   for (int j=0; j<w; j++)
    cin >> a[i][j];
  int l = h / k;
  for (int i=0; i<k; i++)
   dp[1 << i][i] = 0;
  for (int i=0; i<k; i++)
   for (int j=0; j<k; j++)
   {
    for (int x=0; x<w; x++)
     dis[i][j] += abs(a[i*l+l-1][x] - a[j*l][x]) * w;
   }
  for (int i=0; i<1<<k; i++)
   if (__builtin_popcount(i) > 1)
   {
    vector<int> v;
    for (int j=0; j<k; j++)
     if ((i >> j) & 1)
      v.push_back(j);
    for (auto a : v)
     for (auto b : v)
      if (a != b && dp[i][a] > dp[i-(1<<a)][b] + dis[b][a])
      {
       dp[i][a] = dp[i-(1<<a)][b] + dis[b][a];
       par[i][a] = b;
      }
   }
  vector<int> ans;
  ll mn = 0, mask = (1 << k) - 1;
  for (int i=0; i<k; i++)
   if (dp[mask][mn] > dp[mask][i])
    mn = i;
  ans.resize(k);
  ll pos = k;
  for (int i=0; i<k; i++)
  {
   ans[mn] = pos;
   pos--;
   int tmp = par[mask][mn];
   mask -= 1 << mn;
   mn = tmp;
  }
  for (auto x : ans)
   cout << x << " ";
  cout << "\n";
 }
  return 0;
}