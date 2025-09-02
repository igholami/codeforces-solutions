#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
int a[N], nxt[N];
 void solve() {
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
    nxt[n-1] = n;
    for (int i=n-2; i>=0; i--)
        if (a[i] != a[i+1])
            nxt[i] = i+1;
        else
            nxt[i] = nxt[i+1];
    int q;
    cin >> q;
    while(q--) {
        int l, r;
        cin >> l >> r;
        l--;
        if (nxt[l] >= r)
            cout << "-1 -1\n";
        else
            cout << l+1 << " " << nxt[l]+1 << "\n";
    }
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