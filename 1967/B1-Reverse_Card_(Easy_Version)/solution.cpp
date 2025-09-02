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
 #define int long long
const int N = 100;
 void solve () {
    int n, m;
    cin >> n >> m;
    int ans = 0;
    for (int i = 1; i <= m; i++) {
        ans += (n / i + 1) / i ;
    }
    cout << ans - 1 << "\n";
}
 int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}