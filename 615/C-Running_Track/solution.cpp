#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2100 + 7;
int dp[N][N], rp[N][N];
string s, t;
vector<pair<int, int> > ans;
int main()
{
 ios::sync_with_stdio(false);
 cin >> s >> t;
 int n = s.length(), m = t.length();
  for (int i=m-1; i>=0; i--)
  for (int j=n-1; j>=0; j--)
   if (t[i] == s[j])
    dp[i][j] = max(dp[i][j], dp[i+1][j+1] + 1);
 for (int i=m-1; i>=0; i--)
  for (int j=0; j<n; j++)
   if (t[i] == s[j])
    rp[i][j] = max(rp[i][j], (j > 0 ? rp[i+1][j-1] : 0) + 1);
 int p = 0;
 while (p < m)
 {
  int mx = 0, l = 0, r = 0;
  for (int j=0; j<n; j++)
   if (mx < dp[p][j])
   {
    mx = dp[p][j];
    l = j+1;
    r = j+mx;
   }
  for (int j=0; j<n; j++)
   if (mx < rp[p][j])
   {
    mx = rp[p][j];
    l = j+1;
    r = j+2-mx;
   }
  if (mx == 0)
  {
   cout << "-1\n";
   return 0;
  }
  ans.push_back({l, r});
  p += mx;
 }
 cout << ans.size() << "\n";
 for (int i=0; i<ans.size(); i++)
  cout << ans[i].first << " " << ans[i].second << "\n";
 return 0;
}