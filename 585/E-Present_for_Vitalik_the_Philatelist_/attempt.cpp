#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e7 + 7;
const int MOD = 1e9 + 7;
 int cnt[N], dp[N], in[N], k[N];
int pw[N], sphi[N];
 inline int add(int x, int y)
{
 x += y;
 x %= MOD;
 x += MOD;
 x %= MOD;
 return x;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  in[x]++, cnt[x]++;
 }
  pw[0] = 1;
 for (int i=1; i<N; i++)
  pw[i] = pw[i-1] * 2 % MOD;
  for (int i=N-1; i>0; i--)
 {
  for (int j=2*i; j<N; j+=i)
  {
   cnt[i] += in[j];
   dp[i] = add(dp[i], -dp[j]);
  }
  dp[i] = add(dp[i], pw[cnt[i]]); 
  dp[i] = add(dp[i], -1);
 }
  for (int i=2; i<N; i++)
 {
  k[i] = 1 - k[i];
  for (int j=2*i; j<N; j+=i)
   k[j] += k[i];
  for (int j=i; j<N; j+=i)
   sphi[j] += k[i] * cnt[i];
  sphi[i] = n - sphi[i];
 }
  //for (int i=1; i<10; i++)
 // cout << i << " : " << dp[i] << " " << cnt[i] << " " << sphi[i] << " " << k[i] << "\n";
  int ans = 0;
 for (int i=2; i<N; i++)
  ans = add(ans, 1LL * sphi[i] * dp[i] % MOD);
 cout << ans << "\n";
 return 0;
}