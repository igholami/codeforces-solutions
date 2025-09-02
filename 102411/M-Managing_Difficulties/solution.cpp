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
 int solve() {
 int n, m;
 cin >> n;
 int a[n], b[n];
 short cnt[n];
 memset(cnt, 0, sizeof cnt);
 for (int i = 0; i < n; i++)
  cin >> a[i], b[i] = a[i];
 sort(b, b + n);
 m = unique(b, b + n) - b;
 int ans = 0;
 for (int i = 0; i < n; i++) {
  for (int j = i + 1; j < n; j++) {
   int id = lower_bound(b, b + m, a[i] - a[j] + a[i]) - b;
   if (id == m or b[id] != a[i] - a[j] + a[i]) continue;
   ans += cnt[id];
  }
  cnt[lower_bound(b, b + m, a[i]) - b]++;
 }
 cout << ans << '\n';
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 int q;
 cin >> q;
 while (q--)
  solve();
 return 0;
}