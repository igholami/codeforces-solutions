#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e2 + 7;
 int dp[N][N];
int st[N];
pair<int, int> par[N][N];
string s;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 int n = s.length();
 int k;
 cin >> k;
  memset(dp, 63, sizeof dp);
 dp[0][0] = 0;
 for (int i=0; i<n; i++)
 {
  for (int l=0; l<=i; l++)
   st[l] = st[l+1] + (s[l] != s[i]);
  for (int j=1; j<=k; j++)
  {
   dp[i+1][j] = dp[i+1][j-1];
   par[i+1][j] = par[i+1][j-1];
   for (int l=0; l<=i; l++)
    if (dp[i+1][j] > dp[l][j-1] + st[l])
    {
     dp[i+1][j] = dp[l][j-1] + st[l];
     par[i+1][j] = {l, j-1};
    }
  }
 }
 cout << dp[n][k] << "\n";
 vector<string> ans;
 while (n)
 {
  ans.push_back(s.substr(par[n][k].first, n - par[n][k].first));
  auto p = par[n][k];
  n = p.first;
  k = p.second;
 }
 reverse(ans.begin(), ans.end());
 int x = 0;
 for (auto& u : ans)
 {
  for (int i=0; i<u.size(); i++)
   if (u[i] != u[u.size()-1-i])
    u[i] = u[u.size()-1-i];
  cout << u;
  x++;
  if (x != ans.size())
   cout << "+";
 }
 cout << "\n";
 return 0;
}