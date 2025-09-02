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
 const int maxn = 1e6 + 10;
int a[maxn],
 ans[maxn],
 sum[maxn],
 n;
pii t[maxn];
set<pii> s;
 int get(int val) {
 int pos = 0;
 for (int i = 1; i <= n; i++) {
  pos = upper_bound(sum + pos, sum + n + 1, sum[pos - 1] + val) - sum;
  if (pos == n + 1)
   return i;
 }
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 memset(ans, -1, sizeof ans);
 cin >> n;
 for (int i = 0; i < n; i++)
  cin >> a[i];
 for (int i = 0; i < n; i++)
  sum[i + 1] = sum[i] + a[i];
 int mxval = *max_element(a, a + n);
 int q;
 cin >> q;
 for (int i = 0; i < q; i++) {
  int t;
  cin >> t;
  if (t < mxval) {
   ans[t] = 0;
   cout << "Impossible\n";
   continue;
  }
  if (ans[t] == -1)
   ans[t] = get(t);
  cout << ans[t] << '\n';
 }
 return 0;
}