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
 const int N = 1e5 + 7;
const int LG = 20 + 1;
const int MOD = 1e9 + 7;
  int main() {
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 ll res = 1;
 for (int i=1; i<=n; i++)
 {
  int tmp = i;
  while (m > 0 && tmp % 2 == 0)
   tmp /= 2, m--;
  res = 1LL * res * tmp % MOD;
 }
 cout << res << "\n";
   return 0;
}