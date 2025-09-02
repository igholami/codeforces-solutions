#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100 + 7;
const ll INF = 1e18 + 7;
ll f[N];
ll dp[N][2];
vector<int> v;
int main()
{
 ios::sync_with_stdio(false);
  f[0] = 1, f[1] = 2;
 int cnt = 2;
 while (f[cnt-1] + f[cnt-2] <= INF)
 {
  f[cnt] = f[cnt-1] + f[cnt-2];
  cnt++;
 }
 int t;
 cin >> t;
 while (t--)
 {
  v.clear();
  memset(dp, 0, sizeof dp);
  ll n;
  cin >> n;
  for (int i=cnt-1; i>=0; i--)
   if (n >= f[i])
    v.push_back(i), n -= f[i]; 
  v.push_back(-1);
  reverse(v.begin(), v.end());
  dp[0][0] = 1;
  for (int i=1; i<v.size(); i++)
  {
   dp[i][0] = dp[i-1][0] + dp[i-1][1];
   dp[i][1] = dp[i-1][0] * ((v[i] - v[i-1] - 1) / 2) + dp[i-1][1] * ((v[i] - v[i-1]) / 2);
  }
  cout << dp[v.size()-1][0] + dp[v.size()-1][1] << "\n";
 }
 return 0;
}