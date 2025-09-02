#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <cmath>
#include <iomanip>
#include <bitset>
#include <unordered_map>
#include <unordered_set>
  using namespace std;
typedef long long ll;
 const int N = 3e5 + 7;
//const int SS = 4 * N;
 //pair<int, int> mn[SS];
//int add[SS];
int n, m, k;
int a[N];
 //void add_range(int l, int r, int val, int s = 0, int e = n, int v = 0) {
//    if (l >= e || r <= s)
//        return;
//    if (l <= s && e <= r) {
//        add[v] += val;
//        mn[v].first += val;
//        if (e - s == 1)
//            mn[v].second = -s;
//        return;
//    }
//    int m = (s + e) / 2;
//    add_range(l, r, val, s, m, 2*v+1);
//    add_range(l, r, val, m, e, 2*v+2);
//    mn[v] = min(mn[2*v+1], mn[2*v+2]);
//}
//
//int a[N];
 void solve () {
    cin >> n >> m >> k;
    for (int i=0; i<n; i++) {
        cin >> a[i];
//        add_range(i, i+1, a[i]);
    }
//    ll ans = 0;
//    while (k > 0) {
//        pair<int, int> cur = mn[0];
//        ans += cur.first * k;
//        k -= m;
//        add_range(-cur.second, -cur.second+1, 1);
//        k--;
//
//    }
    sort(a, a+n);
    ll ans = 0;
    ll par = 0;
    for (int i=0; i<n; i++) {
        ans += 1LL * min(m, k) * (a[i] + par);
        par += min(m, k);
        k -= min(m, k);
    }
    cout << ans << "\n";
 }
 int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}