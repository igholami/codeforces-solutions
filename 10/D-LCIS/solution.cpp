#include <bits/stdc++.h>
using namespace std;
const int N = 500 + 7;
int dp[N], ind[N], upd[N];
int a[N], b[N];
int n, m;
vector<int> v;
int main()
{
 cin >> n;
 for (int i=1; i<=n; i++)
  cin >> a[i];
 cin >> m;
 for (int i=1; i<=m; i++)
  cin >> b[i];
   a[0] = b[0] = -1, dp[0] = 0, ind[0] = 0;
 for (int i=1; i<=n; i++)
  for (int j=0; j<i; j++)
   if (a[i] > a[j])
    for (int k=ind[j]+1; k<=m; k++)
     if (b[k] == a[i])
     {
      if (dp[j] + 1 > dp[i] || dp[j] + 1 == dp[i] && k < ind[i])
      {
       dp[i] = dp[j] + 1;
       upd[i] = j;
       ind[i] = k;
      }
      break;
     }
 int ans = 1;
 for (int i=1; i<=n; i++)
  if (dp[ans] < dp[i])
   ans = i;
 int cnt = dp[ans];
 cout << cnt << "\n";
 while (ans != 0)
 {
  v.push_back(a[ans]);
  ans = upd[ans];
 }
 for (int i=0; i<cnt; i++)
  cout << v[cnt-1-i] << " ";
 cout << "\n";
}