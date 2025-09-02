#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 string s, t;
int f[N], dp[N], sum[N], ssum[N];
 int main()
{
 cin >> s >> t;
  int n = s.length(), m = t.length();
  f[1] = 0;
 int k = 0;
 for (int i=1; i<m; i++)
 {
  while (k && t[i] != t[k])
   k = f[k];
  if (t[i] == t[k])
   k++;
  f[i+1] = k;
 }
  k = 0;
 for (int i=0; i<n; i++)
 {
  while (k && s[i] != t[k])
   k = f[k];
  if (s[i] == t[k])
   k++;
  if (k == m)
  {
   dp[i+1] = ssum[i + 1 - m] + (i + 1 - m + 1);
   k = f[k];
  }
  else
   dp[i+1] = dp[i];
   sum[i+1] = (sum[i] + dp[i+1]) % MOD;
  ssum[i+1] = (ssum[i] + sum[i+1]) % MOD;
 }
  cout << sum[n];
 return 0;
}