#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const ll INF = 1e17 + 7;
ll dp[N], ndp[N];
int l[N], r[N];
vector<int> pos;
int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n, x;
 cin >> n >> x;
 pos.push_back(x);
  for (int i=0; i<n; i++)
 {
  cin >> l[i] >> r[i];
  pos.push_back(l[i]);
  pos.push_back(r[i]);
 }
  sort(pos.begin(), pos.end());
 pos.resize(unique(pos.begin(), pos.end()) - pos.begin());
  for (int i=0; i<pos.size(); i++)
  if (pos[i] == x)
   dp[i] = 0;
  else
   dp[i] = INF;
  for (int i=0; i<n; i++)
 {
  int s = lower_bound(pos.begin(), pos.end(), l[i]) - pos.begin();
  int e = lower_bound(pos.begin(), pos.end(), r[i]) - pos.begin();
  for (int j=0; j<pos.size(); j++)
   ndp[j] = INF;
  ll mn = INF;
  for (int j=0; j<pos.size(); j++)
  {
   if (j > 0)
    mn = min(INF, mn + pos[j] - pos[j-1]);
   mn = min(mn, dp[j]);
   ndp[j] = min(ndp[j], mn + min(abs(pos[j] - pos[s]), abs(pos[j] - pos[e])));
  }
  mn = INF;
  for (int j=pos.size()-1; j>=0; j--)
  {
   if (j < pos.size()-1)
    mn = min(INF, mn + pos[j+1] - pos[j]);
   mn = min(mn, dp[j]);
   ndp[j] = min(ndp[j], mn + min(abs(pos[j] - pos[s]), abs(pos[j] - pos[e])));
  }
  for (int j=s; j<=e; j++)
   ndp[j] = min(ndp[j], dp[j]);
  for (int j=0; j<pos.size(); j++)
  {
   ndp[s] = min(ndp[s], dp[j] + abs(pos[j] - pos[s]));
   ndp[e] = min(ndp[e], dp[j] + abs(pos[j] - pos[e]));
  }
  for (int j=0; j<pos.size(); j++)
   dp[j] = ndp[j];
  //for (int j=0; j<pos.size(); j++)
   //cout << i << " : " <<  pos[j] << " " << dp[j] << "\n";
 }
 ll ans = INF;
 for (int j=0; j<pos.size(); j++)
  ans = min(ans, dp[j]);
 cout << ans << "\n";
 return 0;
}