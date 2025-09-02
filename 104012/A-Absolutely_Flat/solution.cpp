#include <bits/stdc++.h>
 #define f first
#define s second
#define pb push_back
#define mp make_pair
 using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
typedef pair<long long, long long> pll;
 const int N = 300500, inf = 1e9, mod = 998244353;
 void solve() {
    vector<int> a(4);
    for (int i = 0; i < 4; i++) cin >> a[i];
    int b;
    cin >> b;
    sort(a.begin(), a.end());
    if (a[0] == a[3] || (a[1] == a[3] && a[0] + b == a[3])) {
        cout  << 1 << '\n';
    }
    else {
        cout << 0 << '\n';
    }
}
 int main() {
#ifdef DEBUG
    freopen("input.txt", "r", stdin);
#endif
    ios_base::sync_with_stdio(false);
    int t = 1;
//    cin >> t;
    for (int i = 1; i <= t; i++) {
//        cout << "Case #" << i << endl;
        solve();
    }
}