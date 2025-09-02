#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 7;
 #define int long long
 int a[N];
int dp[N];
vector<int > ind;
 int last[N];
int c[N];
bool mark[N];
 bool isaac(int l, int r)
{
 int pos = lower_bound(ind.begin(), ind.end(), r) - ind.begin() - 1;
 if (pos < 1 || ind[pos] < l || ind[pos-1] < l)
  return true;
  int p = last[pos];
 if (p > 0 && ind[p-1] >= l)
  return false;
  int d = (a[ind[pos]] - a[ind[pos-1]]) / (ind[pos] - ind[pos-1]);
  if (a[ind[pos]] + (l - ind[pos]) * d <= 0)
  return false;
 if (a[ind[pos]] + (r-1 - ind[pos]) * d <= 0)
  return false;
  return true;
}
 main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  if (a[i] != -1)
   ind.push_back(i);
 }
 for (int i=1; i<ind.size(); i++)
 {
  int val = a[ind[i]] - a[ind[i-1]];
  int dis = ind[i] - ind[i-1];
  if (val % dis != 0)
   last[i] = i;
  else
  {
   if (mark[i-1] && val / dis != c[i-1])
    last[i] = i-1;
   else
    last[i] = last[i-1];
   c[i] = val / dis;
   mark[i] = 1;
  }
 }
 dp[0] = 0;
 for (int i=0; i<n; i++)
 {
  int l = -1, r = i;
  while (r - l > 1)
  {
   int mid = (l + r) / 2;
   if (isaac(mid, i+1))
    r = mid;
   else
    l = mid;
  }
  dp[i+1] = dp[r] + 1;
 }
 cout << dp[n] << "\n";
 return 0;
}