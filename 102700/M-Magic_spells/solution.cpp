//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 const int maxn = 200 * 1001;
int go[maxn][26];
string s;
int n;
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
    memset(go, -1, sizeof go);
    cin >> s;
    for (int i = sz(s) - 1; i >= 0; i--) {
        memcpy(go[i], go[i + 1], sizeof go[i]);
        go[i][s[i] - 'a'] = i;
    }
    cin >> n;
    for (int i = 0; i < n; i++) {
        string p;
        cin >> p;
        int pos = 0;
        string ans = "";
        for (int j = 0; j < sz(p) and pos < sz(s) and pos != -1; j++) {
            pos = go[pos][p[j] - 'a'];
            if (pos != -1) {
                ans += s[pos];
                pos++;
            }
        }
        if (ans == "")
            cout << "IMPOSSIBLE";
        else
            cout << ans;
        cout << '\n';
    }
 return 0;
}