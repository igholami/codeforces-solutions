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
 #define dec decde
#define inc indec
 const int maxn = 300 * 1001;
const LL Mod = 998244353,
      bas = 100001;
LL hsh[maxn],
   pw[maxn],
   fact[maxn],
   finv[maxn];
LL dec[maxn],
   inc[maxn];
 LL Pow(LL x, LL y) {
    LL ans = 1,
       an = x % Mod;
    while (y) {
        if (y & 1LL)
            ans = ans * an % Mod;
        an = an * an % Mod;
        y >>= 1;
    }
    return ans;
}
 LL Inv(LL x) { return Pow(x, Mod - 2); }
 struct hash_set {
    vector<LL> hashval;
    hash_set() {
        hashval.resize(5);
    }
    vector<LL> hashof(LL x) {
        vector<LL> res;
        x += 121291312748911LL;
        res.PB(x);
        x *= x + 13231823LL;
        res.PB(x);
        x *= x | (x - 1);
        res.PB(x);
        x *= x - 51715171517LL;
        res.PB(x);
        x *= x + 313131313LL;
        res.PB(x);
        return res;
    }
    void add(LL x, LL sign) {
        auto cur = hashof(x);
        for (int i = 0; i < 5; i++)
            hashval[i] += sign * cur[i];
    }
};
 LL get(int st, int en) {
    return ((hsh[en] - hsh[st] * pw[en - st]) % Mod + Mod) % Mod;
}
 struct vechash {
    template <class T>
    std::size_t operator () (vector<T> const &vec) const
    {
        unsigned long long result = 0;
        for (auto num: vec)
            result ^= num;
        return result;
    }
 };
 LL solve() {
    string s;
    cin >> s;
    hsh[0] = 0;
    for (int i = 0; i < sz(s); i++)
        hsh[i + 1] = (hsh[i] * bas + s[i]) % Mod;
     LL ans = 0;
    for (int d = 1; d <= sz(s); d++) {
        vector<LL> le, ri;
        le.reserve(sz(s) / d);
        ri.reserve(sz(s) / d);
        for (int i = 0; i + d <= sz(s); i += d)
            le.PB(get(i, i + d));
        for (int i = sz(s); i - d >= 0; i -= d)
            ri.PB(get(i - d, i));
        reverse(all(ri));
         LL curcnt = fact[sz(le)];
        hash_set curset;
        unordered_map<int, int> cnt;
        unordered_set<vector<LL>, vechash> states;
         for (auto num: le) {
            curset.add(num, +1);
            int x = cnt[num]++;
            curcnt = curcnt * fact[x] % Mod;
            curcnt = curcnt * finv[x + 1] % Mod;
        }
        ans = (ans + curcnt) % Mod;
        states.insert(curset.hashval);
         for (int i = sz(le) - 1; i >= 0; i--) {
            curcnt = curcnt * dec[cnt[le[i]]--] % Mod;
            curcnt = curcnt * inc[cnt[ri[i]]++] % Mod;
             curset.add(le[i], -1);
            curset.add(ri[i], +1);
             if (states.count(curset.hashval) == 0) {
                ans = ans + curcnt;
                states.insert(curset.hashval);
            }
        }
    }
    return ans % Mod;
}
 int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    pw[0] = fact[0] = finv[0] = dec[0] = 1;
    for (int i = 1; i < maxn; i++) {
        pw[i] = pw[i - 1] * bas % Mod;
        fact[i] = fact[i - 1] * i % Mod;
        finv[i] = Inv(fact[i]);
        dec[i] = fact[i] * finv[i - 1] % Mod;
        inc[i - 1] = fact[i - 1] * finv[i] % Mod;
    }
    int q;
    cin >> q;
    for (int i = 1; i <= q; i++)
        cout << "Case #" << i << ": " << solve() << '\n';
    return 0;
}