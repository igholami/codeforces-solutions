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
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 const int maxn = 100 + 10;
LL dp[maxn],
   a[maxn],
   nxt[maxn],
   n, m;
bool mark[maxn];
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 cin >> n >> m;
 for (int i = 0; i < m; i++) {
  int fi, se;
  cin >> fi >> se;
  if (se < fi)
   swap(fi, se);
  nxt[fi]++;
 }
 n += 2;
 for (int i = 0; i < n; i++) {
  a[i] = 0;
  for (int j = 0; nxt[i] + 1; j++)
   nxt[i] -= !mark[j], a[i] = j;
  mark[a[i]] = true;
 }
 dp[0] = 1;
 for (int i = 1; i < n; i++) {
  for (int j = i - 1; j >= 0; j--)
   if (a[j] < a[i]) {
    bool good = true;
    for (int k = j + 1; k < i; k++)
     if (a[j] < a[k] and a[k] < a[i])
      good = false;
    if (good)
     dp[i] += dp[j];
   }
 }
 cout << dp[n - 1] << endl;
 return 0;
}