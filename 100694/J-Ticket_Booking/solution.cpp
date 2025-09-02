#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int a[N], b[N];
vector<int> ans[N];
int main()
{
 ios::sync_with_stdio(false);
 int n, m, k;
 cin >> n >> m >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<m; i++)
  cin >> b[i];
 int cnt = 0;
 for (int i=0; i<m; i++)
 {
  int pos = lower_bound(a, a+n, b[i]) - a;
  if (ans[cnt].size() == k || pos >= n || a[pos] != b[i])
  {
   if (!ans[cnt].empty())
    cnt++;
  }
  if (pos < n && a[pos] == b[i])
   ans[cnt].push_back(pos+1);
 }
 if (!ans[cnt].empty())
  cnt++;
 cout << cnt << "\n";
 for (int i=0; i<cnt; i++)
 {
  cout << ans[i].size() << " ";
  for (int j=0; j<ans[i].size(); j++)
   cout << ans[i][j] << " ";
  cout << "\n";
 }
 return 0;
}