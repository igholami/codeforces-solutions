#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
 string s[N];
 int main()
{
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  bool ok = false;
  for (int j=0; j<m; j++)
  {
   bool flag = true;
   for (int k=0; k<n; k++)
    if (s[k][j] > s[i][j])
     flag = false;
   if (flag)
    ok = true;
  }
  if (ok)
   ans++;
 }
 cout << ans << "\n";
 return 0;
}