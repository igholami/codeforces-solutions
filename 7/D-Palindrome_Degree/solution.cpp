#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e6 + 7;
 int base = 919;
int mod = 1e9 + 9;
 int h[N], hr[N];
int bp[N] = {1};
int deg[N];
string s;
 int main()
{
 ios::sync_with_stdio(false);
 for (int i=1; i<N; i++)
  bp[i] = 1LL * bp[i-1] * base % mod;
 cin >> s;
 int n = s.length();
 for (int i=0; i<n; i++)
  h[i+1] = (1LL * h[i] * base + s[i]) % mod;
 for (int i=n-1; i>=0; i--)
  hr[i] = (1LL * hr[i+1] * base + s[i]) % mod;
  int ans = 0;
 for (int i=1; i<=n; i++)
 {
  if (h[i / 2] == (hr[(i+1) / 2] - 1LL * hr[i] * bp[i / 2] % mod + mod) % mod)
   deg[i] = deg[i / 2] + 1;
  ans += deg[i];
 }
 cout << ans << "\n";
 return 0;
}