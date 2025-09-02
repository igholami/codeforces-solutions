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
    int s, l, n;
    cin >> s >> l >> n;
    vector<string> all;
    for (int i = 0; i < s; i++) {
        string x;
        cin >> x;
        all.PB(x);
    }
    sort(all(all));
    bool can[s][s];
    memset(can, false, sizeof can);
    for (int i = 0; i < l; i++) {
        string x, y;
        cin >> x >> y;
        int xid = lower_bound(all(all), x) - all.begin();
        int yid = lower_bound(all(all), y) - all.begin();
        can[xid][yid] = can[yid][xid] = true;
    }
    int a[n];
    vector<int> vec[sz(all)];
    for (int i = 0; i < n; i++) {
        string x;
        cin >> x;
        a[i] = lower_bound(all(all), x) - all.begin();
        vec[a[i]].PB(i);
    }
    for (int i = 0; i < sz(all); i++)
        vec[i].PB(n);
    set<pii> ready;
    vector<int> adj[n];
    int deg[n];
    memset(deg, 0, sizeof deg);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < s; j++)
            if (!can[a[i]][j]) {
                int nxt = *upper_bound(all(vec[j]), i);
                if (nxt < n)
                    adj[i].PB(nxt), deg[nxt]++;
            }
        if (deg[i] == 0)
            ready.insert(MP(a[i], i));
    }
    vector<int> ans;
    while (ready.size()) {
        int u = ready.begin()->R;
        ready.erase(ready.begin());
        ans.PB(a[u]);
        for (int v: adj[u]) {
            deg[v]--;
            if (deg[v] == 0)
                ready.insert(MP(a[v], v));
        }
    }
    for (int i = 0; i < n; i++)
        cout << all[ans[i]] << ' ';
    cout << '\n';
 return 0;
}