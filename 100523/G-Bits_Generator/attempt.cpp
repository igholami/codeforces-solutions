#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int x[N];
string s;
int n, m, a, c, k;
map<pair<int, int>, bool> dp;
 bool solve(int p, int v)
{
 if (dp.count({p, v}))
  return dp[{p, v}];
 if (p == n)
  return true;
 int z = (1LL * v * a + c) / k % m;
 if ((z >= m / 2) != s[p] - '0')
  return dp[{p, v}] = false;
 return dp[{p, v}] = solve(p+1, z);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> a >> c >> k >> m >> n;
 cin >> s;
 if (a == 0)
 {
  bool t = (c / k) >= m / 2;
  for (int i=0; i<n; i++)
   if (t != (s[i] - '0'))
   {
    cout << "0\n";
    return 0;
   }
  cout << m << "\n";
  return 0;
 }
 int cnt = 0;
 for (int i=0; i<m; i++)
 {
  if (solve(0, i))
   cnt++;
 }
 cout << cnt << "\n";
 return 0;
}