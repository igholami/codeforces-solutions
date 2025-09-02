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
 const int N = 100;
 void solve () {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int cnt = 0;
    bool adj = false;
    for (int i=0; i<n; i++) {
        if (s[i] == '1') {
            cnt++;
            if (i > 0 and s[i-1] == '1') {
                adj = true;
            }
        }
    }
    if ((cnt != 2 and cnt % 2 == 0) or (cnt == 2 and !adj))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}
 int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}