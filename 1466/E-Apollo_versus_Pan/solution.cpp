#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 5e5 + 7;
const int LG = 62;
const int MOD = 1e9 + 7;
ll x[N];
ll pw[LG];
int cnt[LG];
  int main() {
 ios::sync_with_stdio(false);
  pw[0] = 1;
 for (int i=1; i<LG; i++)
 {
  pw[i] = pw[i-1] * 2 % MOD;
 }
  int t;
 cin >> t;
 while(t--) {
  memset(cnt, 0, sizeof cnt);
  int n;
  cin >> n;
  ll sum = 0;
  for (int i=0; i<n; i++)
  {
   cin >> x[i];
   sum = (sum + x[i] % MOD) % MOD;
   for (int j=0; j<LG; j++)
    if ((x[i] >> j) & 1)
     cnt[j]++;
  }
  ll ans = 0;
  for (int i=0; i<n; i++)
  {
   ll tot1 = 0;
   ll tot2 = 0;
   for (int j=0; j<LG; j++)
   {
    if ((x[i] >> j) & 1)
    {
     tot1 = (tot1 + cnt[j] * pw[j]) % MOD;
     tot2 = (tot2 + (n - cnt[j]) * pw[j]) % MOD;
    }
    }
   ans = (ans + tot1 * tot2) % MOD;
   ans = (ans + tot1 * sum) % MOD;
  }
  cout << ans << "\n";
   }
   return 0;
}