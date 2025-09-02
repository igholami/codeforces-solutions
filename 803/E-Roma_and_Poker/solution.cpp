#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
 char dp[N][2*N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 string s;
 cin >> s;
 k--;
 dp[0][k] = '#';
 for (int i=0; i<n; i++)
  for (int j=-k; j<=k; j++)
   if (dp[i][j+k] != '\0')
   {
    if ((s[i] == 'W' || s[i] == '?') && j < k)
     dp[i+1][j+1+k] = 'W';
    if ((s[i] == 'L' || s[i] == '?') && j > -k)
     dp[i+1][j-1+k] = 'L';
    if (s[i] == 'D' || s[i] == '?')
     dp[i+1][j+k] = 'D';
   }
 /*for (int i=0; i<n; i++)
  for (int j=-k; j<=k; j++)
   if (dp[i][j+k] != '\0')
    cout << i << " " << j << "  " << dp[i][j+k] << "\n";*/
 int state = 0;
 if ((s.back() == 'W' || s.back() == '?') && dp[n-1][k+k] != '\0')
 {
  s.back() = 'W';
  state = k + k;
 }
 else if ((s.back() == 'L' || s.back() == '?') && dp[n-1][k-k] != '\0')
 {
  s.back() = 'L';
  state = k - k;
 }
 else
 {
  cout << "NO\n";
  return 0;
 }
 for (int i=n-1; i>0; i--)
 {
  s[i-1] = dp[i][state];
  if (dp[i][state] == 'L')
   state++;
  else if (dp[i][state] == 'W')
   state--;
 }
 cout << s << "\n";
  return 0;
}