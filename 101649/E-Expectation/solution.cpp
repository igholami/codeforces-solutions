//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define smin(x, y) x = min(x, y)
#define smax(x, y) x = max(x, y)
 vector<pll> get(LL n) {
 vector<pll> res;
 for (int i = 0; i < 30; i++) {
  LL len = 1LL << i;
  LL cnt = n / len;
  LL ans = cnt / 2 * len;
  if (cnt & 1LL)
   ans += n % len;
  res.PB(MP(ans, n - ans));
 }
 return res;
}
 int main() {
 ifstream cin("expectation.in");
 ofstream cout("expectation.out");
 int t;
 cin >> t;
 while (t--) {
  LL n;
  cin >> n;
  auto vec = get(n);
  LD ans = 0;
  for (int i = 0; i < 30; i++)
   ans += (LD)(1LL << i) * ((LD)vec[i].L * vec[i].R / (1LL * n * n));
  cout.precision(2);
  cout << fixed << ans*2 << endl;
 }
 return 0;
}