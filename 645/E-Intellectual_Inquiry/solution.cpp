#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e6 + 7;
const int MOD = 1e9 + 7;
const int M = 26;
int dp[N];
int psum[N];
int last[M];
string s;
 inline int fix(ll a)
{
 return (a % MOD + MOD) % MOD;
}
 int main()
{
 ios::sync_with_stdio(false);
 int n, k;
 cin >> n >> k;
 cin >> s;
 int m = s.size();
 dp[0] = 1;
 psum[1] = 1;
 for (int i=0; i<m; i++)
 {
  dp[i+1] = fix(psum[i+1] - psum[last[s[i]-'a']]);
  psum[i+2] = fix(psum[i+1] + dp[i+1]);
  last[s[i]-'a'] = i+1;
 }
 for (int i=m+1; i<=m+n; i++)
 {
  int col = 0;
  for (int j=0; j<k; j++)
   if (last[j] < last[col])
    col = j;
  dp[i] = fix(psum[i] - psum[last[col]]);
  psum[i+1] = fix(psum[i] + dp[i]);
  last[col] = i;
 }
 cout << psum[n+m+1] << "\n";
 return 0;
}