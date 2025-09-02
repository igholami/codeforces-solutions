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
 const LL Mod = 1000 * 1000 * 1000 + 7;
const int maxn = 1000 * 1001,
      maxl = 22;
LL fact[maxn * 2],
   inv[maxn * 2];
int pp[maxn],
    a[maxn],
    mn[maxl][maxn];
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
 int min_ind(int i, int j) {
    return a[i] <= a[j] ? i : j;
}
 int get_min(int l, int r) {
    int len = r - l;
    int id = pp[len];
    int len2 = 1 << id;
    return min_ind(mn[id][l], mn[id][r - len2]);
}
 LL cat(int n) {
    return (fact[n * 2] * inv[n] % Mod) * inv[n + 1] % Mod;
}
 LL solve(int l, int r) {
    if (r - l <= 1) return 1;
    vector<int> mins;
    int mnval = a[get_min(l, r)];
    for (int curl = l; curl < r; curl++) {
        int newl = get_min(curl, r);
        if (a[newl] != mnval) break;
        mins.PB(newl);
        curl = newl;
    }
    LL ans = 1;
    for (int i = 0; i + 1 < sz(mins); i++)
        ans = ans * solve(mins[i] + 1, mins[i + 1]) % Mod;
    ans = ans * solve(l, mins[0]) % Mod;
    ans = ans * solve(mins.back() + 1, r) % Mod;
    ans = ans * cat(sz(mins)) % Mod;
    return ans;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
    pp[0] = -1;
    for (int i = 1; i < maxn; i++)
        pp[i] = pp[i >> 1] + 1;
    fact[0] = inv[0] = 1;
    for (int i = 1; i < maxn * 2; i++) {
        fact[i] = fact[i - 1] * i % Mod;
        inv[i] = Inv(fact[i]);
    }
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mn[0][i] = i;
    }
    for (int i = 1; i < maxl; i++)
        for (int j = 0; j < n; j++)
            if (j + (1 << i) <= n)
                mn[i][j] = min_ind(mn[i - 1][j], mn[i - 1][j + (1 << (i - 1))]);
    cout << solve(0, n) << '\n';
 return 0;
}