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
 const int maxn = 2001;
int dis[maxn][maxn];
pii par[maxn][maxn];
string s[maxn];
int n, m;
pii go[maxn][maxn][4];
 int dx[4] = {0, -1, 0, +1};
int dy[4] = {-1, 0, +1, 0};
 bool is_valid(int x, int y) {
    return 0 <= x and x < n and 0 <= y and y < m and s[x][y] == '.';
}
 char get_dir(pii a, pii b) {
    if (a.L < b.L)
        return 'D';
    else if (a.L > b.L)
        return 'U';
    else if (a.R < b.R)
        return 'R';
    else
        return 'L';
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
    pii start, end;
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> s[i];
        for (int j = 0; j < m; j++)
            if (s[i][j] == 'S')
                s[i][j] = '.', start = pii(i, j);
            else if (s[i][j] == 'E')
                s[i][j] = '.', end = pii(i, j);
    }
    swap(start, end);
    for (int i = 0; i < n; i++) {
        int prv = -1;
        for (int j = 0; j < m; j++) {
            go[i][j][0] = pii(i, prv);
            if (s[i][j] == '.')
                prv = j;
        }
        prv = m;
        for (int j = m - 1; j >= 0; j--) {
            go[i][j][2] = pii(i, prv);
            if (s[i][j] == '.')
                prv = j;
        }
    }
    for (int j = 0; j < m; j++) {
        int prv = -1;
        for (int i = 0; i < n; i++) {
            go[i][j][1] = pii(prv, j);
            if (s[i][j] == '.')
                prv = i;
        }
        prv = n;
        for (int i = n - 1; i >= 0; i--) {
            go[i][j][3] = pii(prv, j);
            if (s[i][j] == '.')
                prv = i;
        }
    }
    vector<pii> q;
    q.PB(start);
    memset(dis, 63, sizeof dis);
    dis[start.L][start.R] = 0;
    for (int i = 0; i < sz(q); i++) {
        pii u = q[i];
        for (int d = 0; d < 4; d++) {
            pii v = go[u.L][u.R][d];
            if (is_valid(v.L, v.R))
                if (dis[u.L][u.R] + 1 < dis[v.L][v.R]) {
                    dis[v.L][v.R] = dis[u.L][u.R] + 1;
                    par[v.L][v.R] = u;
                    q.PB(v);
                }
                else if (dis[u.L][u.R] + 1 == dis[v.L][v.R] and get_dir(v, u) < get_dir(v, par[v.L][v.R]))
                    par[v.L][v.R] = u;
        }
    }
    if (dis[end.L][end.R] < 1e9) {
        cout << dis[end.L][end.R] << '\n';
        string ans;
        while (end != start) {
            ans += get_dir(end, par[end.L][end.R]);
            end = par[end.L][end.R];
        }
        cout << ans << '\n';
    }
    else
        return cout << -1 << endl, 0;
 return 0;
}