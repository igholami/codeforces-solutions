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
 int solve(int t) {
 int n, m;
 cin >> n;
 m = n << 2;
 int a[n];
 int b[m];
 for (int i = 0; i < n; i++)
  cin >> a[i];
 for (int i = 0; i < m; i++)
  cin >> b[i];
 sort(a, a + n);
 sort(b, b + m, greater<int>());
 int ans = 0;
 for (int i = 0; i < n; i++)
  smax(ans, a[i] + b[4 * i]);
 cout << "Trip #" << t << ": " << ans << '\n';
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 int q;
 cin >> q;
 for (int i = 0; i < q; i++)
  solve(i + 1);
 return 0;
}