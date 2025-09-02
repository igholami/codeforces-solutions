#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 4e5 + 7;
int cnt[N];
 void solve() {
    int n[2], k;
    cin >> n[0] >> n[1] >> k;
    for (int p = 0; p < 2; p++)
    for (int i=0; i<n[p]; i++) {
        int x; cin >> x; x--;
        if (x >= k)
            continue;
        cnt[x] |= 1 << p;
    }
    int al[4] = {0};
    for (int i=0; i<k; i++)
        al[cnt[i]]++;
    if (al[0] > 0 or 2 * al[1] > k or 2 * al[2] > k)
        cout << "No";
    else
        cout << "Yes";
    cout << "\n";
     for (int i=0; i<k; i++)
        cnt[i] = 0;
}
 int main() {
    int t;
    cin >> t;
    while (t--){
        solve();
    }
    return 0;
}