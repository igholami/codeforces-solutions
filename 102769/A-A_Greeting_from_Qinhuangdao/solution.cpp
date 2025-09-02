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
 int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int q;
    cin >> q;
    for (int i = 1; i <= q; i++) {
        int r, b;
        cin >> r >> b;
        int u = r * (r - 1);
        int d = (r + b) * (r + b - 1);
        int g = __gcd(u, d);
        u /= g;
        d /= g;
        printf("Case #%d: %d/%d\n", i, u, d);
    }
    return 0;
}