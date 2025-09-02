#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 int f[N];
  int main() {
 ios::sync_with_stdio(false);
  f[0] = 1;
 f[1] = 1;
 for (int i=0; i+2<N; i++)
  f[i+2] = (f[i+1] + f[i]) % MOD;
  int n, m;
 cin >> n >> m;
  cout << (2LL * f[n] + 2LL * f[m] - 2 + MOD) % MOD << "\n";
  return 0;
}