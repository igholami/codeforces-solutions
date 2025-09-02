#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1500 + 7;
 vector<pair<int, int>> dp[N*N];
map<int, int> mp;
int a[N], ps[N];
int used = 0;
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  ps[i+1] = ps[i] + a[i];
 for (int i=0; i<=n; i++)
  for (int j=0; j<i; j++)
  {
   int num = ps[i] - ps[j];
   if (!mp.count(num))
    mp[num] = used++;
   int ind = mp[num];
   if (!dp[ind].size() || j >= dp[ind].back().second)
    dp[ind].push_back({j, i});
  }
 int best = 0;
 for (int i=0; i<used; i++)
  if (dp[best].size() < dp[i].size())
   best = i;
 cout << dp[best].size()<< "\n";
 for (auto x : dp[best])
  cout << x.first + 1 << " " << x.second << "\n";
}