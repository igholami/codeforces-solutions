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
 LL gcd(LL x, LL y) {
    return y == 0 ? x : gcd(y, x % y);
}
 pll gcd___coef(pll x, pll y) {
    if (y.L == 0) return x;
    pll z = x;
    LL cof = x.L / y.L;
    z.L -= y.L * cof;
    z.R -= y.R * cof;
    return gcd___coef(y, z);
}
 pll gcd_coef(LL x, LL y) {
    if (y == 0) return MP(1, 0);
    LL cof = x / y;
    pll nxt = gcd_coef(y, x % y);
    return pll(nxt.R, nxt.L - nxt.R * cof);
}
 pair<pll, pll> find_bases(pll u, pll v) {
    if (u.L == 0)
        swap(u, v);
    if (u.L == 0) {
        v.R = gcd(u.R, v.R);
        u.R = 0;
    }
    if (v.L == 0)
        return MP(u, v);
    pair<pll, pll> res;
    pll cofs = gcd_coef(u.L, v.L);
    res.L.L = u.L * cofs.L + v.L * cofs.R;
    res.L.R = u.R * cofs.L + v.R * cofs.R;
     LL z1 = u.L / res.L.L;
    u = pll(u.L - res.L.L * z1, u.R - res.L.R * z1);
    LL z2 = v.L / res.L.L;
    v = pll(v.L - res.L.L * z2, v.R - res.L.R * z2);
    if (u.R == 0)
        res.R = v;
    else
        res.R = u;
    if (res.R.R < 0) res.R.R *= -1;
    return res;
}
 int solve() {
    pll base[2] = {pll(0, 0), pll(0, 0)};
    int q;
    cin >> q;
    LL ans = 0;
    while (q--) {
        int ty, x, y;
        LL w;
        cin >> ty >> x >> y;
        if (ty == 1) {
            pair<pll, pll> news = find_bases(base[0], pll(x, y));
            base[0] = news.L;
            base[1].R = gcd(base[1].R, news.R.R);
        }
        else {
            cin >> w;
            if (x == 0 or (base[0].L != 0 and x % base[0].L == 0)) {
                if (x)
                    y -= x / base[0].L * base[0].R;
                if (y == 0 or (base[1].R != 0 and y % base[1].R == 0))
                    ans += w;
            }
        }
    }
    return ans;
}
 int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int q;
    cin >> q;
    for (int i = 1; i <= q; i++)
        cout << "Case #" << i << ": " << solve() << '\n';
    return 0;
}