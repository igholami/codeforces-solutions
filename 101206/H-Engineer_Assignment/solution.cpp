#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 10 + 1;
  ll a[N], b[N];
vector<int> need[N];
vector<int> have[N];
int dp[N][1 << N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int T;
 cin >> T;
 for (int t = 0; t < T; t++)
 {
  for (int i=0; i<N; i++)
   need[i].clear(), have[i].clear(), a[i] = b[i] = 0;
  cout << "Case #" << t+1 << ": ";
  int n, m;
  cin >> n >> m;
  vector<int> c;
  for (int i=0; i<n; i++)
  {
   int k;
   cin >> k;
   for (int j=0; j<k; j++)
   {
    int x;
    cin >> x;
    x--;
    need[i].push_back(x);
    c.push_back(x);
   }
  }
  for (int i=0; i<m; i++)
  {
   int k;
   cin >> k;
   for (int j=0; j<k; j++)
   {
    int x;
    cin >> x;
    x--;
    have[i].push_back(x);
    c.push_back(x);
   }
  }
  sort(c.begin(), c.end());
  c.resize(unique(c.begin(), c.end()) - c.begin());
  for (int i=0; i<n; i++)
   for (auto x : need[i])
   {
    x = lower_bound(c.begin(), c.end(), x) - c.begin();
    a[i] |= 1LL << x;
   }
  for (int i=0; i<m; i++)
   for (auto x : have[i])
   {
    x = lower_bound(c.begin(), c.end(), x) - c.begin();
    b[i] |= 1LL << x;
   }
  for (int i=0; i<n; i++)
  {
   vector<int> adj;
   for (int j=0; j< (1 << m); j++)
    if (__builtin_popcount(j) <= 3)
    {
     ll all = 0;
     for (int k=0; k<m; k++)
      if ((j >> k) & 1)
       all |= b[k];
     if ((all & a[i]) == a[i])
      adj.push_back(j);
    }
   for (int j=0; j< (1 << m); j++)
   {
    dp[i+1][j] = dp[i][j];
    for (auto k : adj)
     if ((j & k) == 0)
      dp[i+1][j] = max(dp[i+1][j], dp[i][j ^ k] + 1);
   }
   /*for (int j=0; j<(1 << m); j++)
    cout << i+1 << " " << j << " " << dp[i+1][j] << "\n";
    */
  }
  int ans = 0;
  for (int i=0; i < (1 << m); i++)
   ans = max(ans, dp[n][i]);
  cout << ans << "\n";
 }
  return 0;
}