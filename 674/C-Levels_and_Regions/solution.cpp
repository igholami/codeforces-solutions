#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 2e5 + 7;
const int K = 50 + 2;
const ll INF = (ll)1e18 + 7;
 ld dp[N][K];
ll x[N], sum[N];
ld inv[N];
ld ps[N];
vector<pair<ld, int> > ct[K];
vector<int> v;
 ll roof(ll a, ll b)
{
 return (a + b - 1) / b;
}
int main()
{
 ios::sync_with_stdio(false);
 int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> x[i];
 for (int i=0; i<n; i++)
 {
  sum[i+1] = sum[i] + x[i];
  inv[i+1] = inv[i] + 1.0 / x[i];
  ps[i+1] = ps[i] + 1.0 * sum[i+1] / x[i];
  //cout << sum[i+1] << " " << inv[i+1] << " " << ps[i+1] << "\n";
 }
 ct[0].push_back({0, 0});
 for (int i=1; i<=n; i++)
  for (int j=min(k, i); j>0; j--)
  {
   /*cerr << "test : " << "\n";
   for (auto p : ct[j-1])
    cout << p.first << " " << p.second << "\n";*/
   int pos = lower_bound(ct[j-1].begin(), ct[j-1].end(), make_pair(inv[i], 0)) - ct[j-1].begin() - 1;
   int ind = ct[j-1][pos].second;
   dp[i][j] = dp[ind][j-1] + ps[i] - inv[i] * sum[ind] - ps[i] + inv[i] * sum[i];
   //cout << i << " " << j << " " << ind << " " << dp[i][j] << "\n";
   while (ct[j].size() && dp[i][j] <= dp[ct[j].back().second][j])
    ct[j].pop_back();
   while (ct[j].size() && (dp[i][j] - dp[ct[j].back().second][j]) / (sum[i] - sum[ct[j].back().second]) <= ct[j].back().first)
    ct[j].pop_back();
   if (ct[j].empty())
    ct[j].push_back({0, i});
   else
    ct[j].push_back({(dp[i][j] - dp[ct[j].back().second][j]) / (sum[i] - sum[ct[j].back().second]), i});
  }
 cout << setprecision(15) << fixed;
 cout << dp[n][k] + ps[n] - inv[n] * sum[n] << "\n";
 return 0;
}