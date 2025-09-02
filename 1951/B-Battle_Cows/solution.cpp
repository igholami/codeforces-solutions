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
 const int N = 1e5 + 7;
int a[N];
int nxt[N], prv[N];
 void solve() {
    int n, k;
    cin >> n >> k;
    for (int i=0; i<n; i++)
        cin >> a[i];
    k--;
    prv[0] = -1;
    for (int i=0; i<n; i++) {
        if (a[i] > a[k])
            prv[i+1] = i;
        else
            prv[i+1] = prv[i];
    }
    nxt[n-1] = n;
    for (int i=n-2; i>=0; i--) {
        if (a[i+1] > a[k])
            nxt[i] = i+1;
        else
            nxt[i] = nxt[i+1];
    }
    int ans = 0;
//    // print prv
//    for (int i=0; i<n; i++) {
//        cout << prv[i] << " ";
//    }
//    cout << endl;
//    // print nxt
//    for (int i=0; i<n; i++) {
//        cout << nxt[i] << " ";
//    }
//    cout << endl;
    for (int i=0; i<n; i++) {
        if (prv[i] == -1 and (i <= k or a[i] <= a[k])) {
            int cur = nxt[i];
            if (a[i] > a[k])
                cur = min(k, cur);
            ans = max(ans, cur - i - (i == 0));
        }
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