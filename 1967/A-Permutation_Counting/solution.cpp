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
 const int N = 2e5 + 7;
int a[N];
int n, k;
 bool valid(int mid) {
    int val = mid / n;
    int large = mid % n;
    int small = n - large;
    int cnt = 0;
    for (int i=0; i<n; i++) {
        if (i < small) {
            cnt += max(0LL, val - a[i]);
        } else {
            cnt += max(0LL, val + 1 - a[i]);
        }
    }
    if (cnt <= k) {
        return true;
    } else {
        return false;
    }
}
 void solve () {
    cin >> n >> k;
    for (int i=0; i<n; i++)
        cin >> a[i];
    sort(a, a+n);
    int l = n, r = 1e18;
    while (r - l > 1) {
        int mid = (l + r) / 2;
        if (valid(mid)) {
            l = mid;
        } else {
            r = mid;
        }
    }
    cout << l - (n-1) << endl;
}
 int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}