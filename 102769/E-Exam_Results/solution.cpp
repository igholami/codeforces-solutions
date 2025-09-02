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
 const int maxn = 500 * 1000;
vector<int> all;
int fen[maxn];
 void add(int idx) {
    for (idx++; idx < maxn; idx += idx & -idx)
        fen[idx]++;
}
 int get(int idx) {
    int sum;
    for (sum = 0; idx; idx &= idx - 1)
        sum += fen[idx];
    return sum;
}
 int get(int st, int en) { return get(en) - get(st); }
 int solve() {
    int n;
    LL p;
    cin >> n >> p;
    all.clear();
    memset(fen, 0, 2 * n * sizeof(int) + 10);
    int a[n];
    int b[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
        all.PB(a[i]);
        all.PB(b[i]);
    }
    sort(all(all));
    all.resize(unique(all(all)) - all.begin());
    vector<int> avec[sz(all)];
    for (int i = 0; i < n; i++) {
        a[i] = lower_bound(all(all), a[i]) - all.begin();
        b[i] = lower_bound(all(all), b[i]) - all.begin();
        add(a[i]);
        avec[a[i]].PB(i);
    }
    int ans = 0;
    for (int i = sz(all) - 1; i >= 0; i--) {
        LL req = (all[i] * p + 99) / 100;
        int id = lower_bound(all(all), req) - all.begin();
        smax(ans, get(id, i + 1));
         for (auto id: avec[i])
            add(b[id]);
        if (get(i) < n) break;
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