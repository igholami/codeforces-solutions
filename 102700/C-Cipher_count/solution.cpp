#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<long, long> pll;
 #define FF first
#define SS second
#define XX first
#define YY second
 const int N = 5e6 + 7;
const int LG = 20 + 1;
const int MOD = 1e9 + 7;
 int cnt[N];
  int main() {
 ios::sync_with_stdio(false);
  int a, k;
 cin >> a >> k;
  cnt[0] = 1;
 for (int i=1; i<=k; i++)
  cnt[i] = 1LL * cnt[i-1] * a % MOD;
  for (int i=1; i<=k; i++)
  for (int j=2*i; j<=k; j+=i)
   cnt[j] = (cnt[j] - cnt[i] + MOD) % MOD;
  int ans = 0;
 for (int i=1; i<=k; i++)
  ans = (ans + cnt[i]) % MOD;
  cout << ans << "\n";
     return 0;
}