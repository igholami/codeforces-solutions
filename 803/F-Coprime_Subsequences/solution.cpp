#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 int dp[N];
int cnt[N];
int pw[N];
  int main()
{
 ios::sync_with_stdio(false);
  pw[0] = 1;
 for (int i=1; i<N; i++)
  pw[i] = 2 * pw[i-1] % MOD;
  int n;
 cin >> n;
 while (n--)
 {
  int x; cin >> x;
  cnt[x]++;
 }
 for (int i=1; i<N; i++)
  for (int j=2*i; j<N; j+=i)
   cnt[i] += cnt[j];
 for (int i=N-1; i>=1; i--)
 {
  dp[i] = (pw[cnt[i]] - 1 + MOD) % MOD;
  for (int j=2*i; j<N; j+=i)
   dp[i] = (dp[i] - dp[j] + MOD) % MOD;
 }
 cout << dp[1] << "\n";
 return 0;
}