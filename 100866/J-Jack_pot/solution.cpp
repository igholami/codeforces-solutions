//sobskdrbhvk
//remember the flying, the bird dies ):(
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
 const int maxn = 100 * 1000 + 10,
      maxm = 10,
      maxc = maxn * maxm;
int go[maxc][10],
    sz = 1;
LL a[maxm],
   cnt[maxc],
   curans,
   ans = 1e18;
char curstr[20],
     strans[20];
int n, m, k;
 void insert(string &s) {
    int u = 0;
    for (auto c : s) {
        int &v = go[u][c - '0'];
        if (v == -1)
            v = sz++;
        u = v;
        cnt[u]++;
    }
} 
 void get(int u = 0, int h = 0, bool nakoja = false) {
    if (nakoja) {
        for (int i = h; i < k; i++)
            curstr[i] = '0';
        get(-1, m, false);
        return;
    }
    if (h == m) {
        if (curans < ans)
            ans = curans, memcpy(strans, curstr, m);
        return;
    }
    for (int i = 0; i < k; i++) {
        if (~go[u][i]) {
            curans += cnt[go[u][i]] * a[h];
            curstr[h] = '0' + i;
            get(go[u][i], h + 1, false);
            curans -= cnt[go[u][i]] * a[h];
        }
        else if (!nakoja) {
            curstr[h] = '0' + i;
            get(go[u][i], h + 1, true);
        }
    }
}
 int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    memset(go, -1, sizeof go);
    cin >> n >> m >> k;
    for (int i = 0; i < m; i++)
        cin >> a[i];
    for (int i = m - 1; i > 0; i--)
        a[i] -= a[i - 1];
        for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        insert(s);
    }
    get();
    cout << strans << endl
        << ans << endl;
    return 0;
}