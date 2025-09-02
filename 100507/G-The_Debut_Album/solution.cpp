#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 5e4 + 7;
const int M = 300 + 7;
 #define X first
#define Y second;
 int dp[N][2];
int a[2];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n >> a[0] >> a[1];
  dp[0][1] = dp[0][0] = 1;
  for (int i=1; i<=n; i++)
  for (int j=0; j<2; j++)
   for (int k=1; k<=min(a[j], i); k++)
    dp[i][j] = (dp[i][j] + dp[i-k][1-j]) % MOD;
 cout << (dp[n][0] + dp[n][1]) % MOD << "\n";
 return 0;
}