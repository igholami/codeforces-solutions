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
 const int N = 100;
 void solve () {
    ll n, k;
    cin >> n >> k;
    if (n == k) {
        cout << "YES\n1\n1\n";
        return;
    }
    if (k * 2 <= n+1) {
        cout << "YES\n2\n";
        cout << n - k + 1 << " " << 1 << "\n";
        return;
    }
    cout << "NO\n";
}
 int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}