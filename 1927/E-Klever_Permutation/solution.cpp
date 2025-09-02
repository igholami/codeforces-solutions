#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
int a[N];
 void solve() {
    int n, k;
    cin >> n >> k;
    int p[2] = {0, n-1};
    int add[2] = {1, -1};
    int cur = 0;
    for (int i=0; i<k; i++) {
        for (int j=i; j<n; j+=k) {
            a[j] = p[cur];
            p[cur] += add[cur];
        }
        cur = 1 - cur;
    }
    for (int i=0; i<n; i++)
        cout << a[i] + 1 << " ";
    cout << "\n";
 }
 int main() {
    int t;
    cin >> t;
    while (t--){
        solve();
    }
    return 0;
}