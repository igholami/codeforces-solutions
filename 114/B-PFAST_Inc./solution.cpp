#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500 + 7;
 map<string, int> mp;
string s[N], x[N], y[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 sort(s, s+n);
 for (int i=0; i<n; i++)
  mp[s[i]] = i;
 for (int i=0; i<m; i++)
  cin >> x[i] >> y[i];
  int ans = 0;
 for (int i=0; i<1<<n; i++)
 {
  bool flag = true;
  for (int j=0; j<m; j++)
   if (((i >> mp[x[j]]) & 1) && ((i >> mp[y[j]]) & 1))
    flag = false;
  if (flag && __builtin_popcount(ans) < __builtin_popcount(i))
   ans = i;
 }
 cout << __builtin_popcount(ans) << "\n";
 for (int i=0; i<n; i++)
  if ((ans >> i) & 1)
   cout << s[i] << "\n";
 return 0;
}