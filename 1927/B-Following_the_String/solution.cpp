#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
int cnt[26];
 void solve() {
    memset(cnt, 0, sizeof cnt);
    int n;
    cin >> n;
    string s;
    for (int i=0; i<n; i++)
    {
        int x; cin >> x;
        for (int j=0; j<26; j++)
            if (cnt[j] == x) {
                cnt[j]++, s.push_back(j + 'a');
                break;
            }
    }
    cout << s << "\n";
}
 int main() {
    int t;
    cin >> t;
    while (t--){
        solve();
    }
    return 0;
}