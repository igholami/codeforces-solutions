#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int M = 300 + 7;
 int dp[N][M];
int a[N], b[N];
vector<int> pos[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m, s, e;
 cin >> n >> m >> s >> e;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<m; i++)
 {
  cin >> b[i];
  pos[b[i]].push_back(i);
 }
 memset(dp, 63, sizeof dp);
 dp[0][0] = 0;
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  dp[i+1][0] = 0;
  for (int j=1; j<M; j++)
  {
   int nxt = lower_bound(pos[a[i]].begin(), pos[a[i]].end(), dp[i][j-1]) - pos[a[i]].begin();
   dp[i+1][j] = dp[i][j];
   if (j > 0 && nxt < (int)pos[a[i]].size())
    dp[i+1][j] = min(dp[i+1][j], pos[a[i]][nxt] + 1);
   if (j * e + i+1 + dp[i+1][j] <= s)
    ans = max(ans, j);
  }
 }
 cout << ans << "\n";
 return 0;
}