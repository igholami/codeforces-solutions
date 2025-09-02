#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 string s;
ll ls[N][3];
ll rs[N][3];
ll lans[N][2];
ll rans[N][2];
 int main() {
 ios::sync_with_stdio(false);
  cin >> s;
 ll x, y;
 cin >> x >> y;
 int n = s.size();
   for (int i=0; i<n; i++)
 {
  for (int j=0; j<3; j++)
   ls[i+1][j] = ls[i][j];
   if (s[i] == '?')
   ls[i+1][2] += 1;
  else
   ls[i+1][s[i]-'0'] += 1;
    for (int j=0; j<2; j++)
   lans[i+1][j] = lans[i][j];
   if (s[i] == '0' || s[i] == '?')
   lans[i+1][0] += ls[i][1] * y;
   if (s[i] == '1' || s[i] == '?')
   lans[i+1][1] += ls[i][0] * x;
   if (s[i] != '?')
   lans[i+1][1-(s[i]-'0')] += (ls[i][1-(s[i] - '0')] + ls[i][2]) * (s[i] == '1' ? x : y);
 }
  for (int i=n-1; i>=0; i--)
 {
  for (int j=0; j<3; j++)
   rs[i][j] = rs[i+1][j];
   if (s[i] == '?')
   rs[i][2] += 1;
  else
   rs[i][s[i]-'0'] += 1;
    for (int j=0; j<2; j++)
   rans[i][j] = rans[i+1][j];
   if (s[i] == '0' || s[i] == '?')
   rans[i][0] += rs[i+1][1] * x;
   if (s[i] == '1' || s[i] == '?')
   rans[i][1] += rs[i+1][0] * y;
   if (s[i] != '?')
   rans[i][1-(s[i]-'0')] += (rs[i+1][1-(s[i] - '0')] + rs[i+1][2]) * (s[i] == '1' ? y : x);
 }
  ll ans = 1e17;
 for (int i=0; i<=n; i++) {
  ans = min(ans, lans[i][0] + rans[i][1] + (ls[i][0] + ls[i][2]) * (rs[i][1] + rs[i][2]) * x + ls[i][1] * rs[i][0] * y);
  ans = min(ans, lans[i][1] + rans[i][0] + (ls[i][1] + ls[i][2]) * (rs[i][0] + rs[i][2]) * y + ls[i][0] * rs[i][1] * x);
 }
 cout << ans << "\n";
   return 0;
}