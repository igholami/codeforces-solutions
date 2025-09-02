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
 const int maxn = 1000 + 10,
      maxb = 100 + 10;
int x[maxn],
    y[maxn],
    C[maxn],
    dist[maxn][maxn],
    dp[maxn][maxb];
int B, T, N;
vector<pii> adj[maxn];
 int fdist(int i, int j) {
    int dx = x[i] - x[j];
    int dy = y[i] - y[j];
    return ceil(sqrt(dx * dx + dy * dy));
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
    int xd, yd;
    cin >> x[0] >> y[0]
        >> xd >> yd;
    cin >> B
        >> C[0]
        >> T;
    T++;
    for (int i = 1; i < T; i++)
        cin >> C[i];
    cin >> N;
    N++;
    for (int i = 1; i < N; i++) {
        cin >> x[i] >> y[i];
        int c;
        cin >> c;
        while (c--) {
            int u, t;
            cin >> u >> t;
            u++;
            adj[i].PB(MP(u, t));
            adj[u].PB(MP(i, t));
        }
        adj[i].PB(MP(0, 0));
        adj[0].PB(MP(i, 0));
        adj[i].PB(MP(N, 0));
        adj[N].PB(MP(i, 0));
    }
    adj[0].PB(MP(N, 0));
    adj[N].PB(MP(0, 0));
    x[N] = xd;
    y[N] = yd;
    N++;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            dist[i][j] = fdist(i, j);
    memset(dp, 63, sizeof dp);
    dp[0][0] = 0;
    for (int j = 0; j <= B; j++) {
        for (int i = 0; i < N; i++) {
            if (j)
                smin(dp[i][j], dp[i][j - 1]);
            for (auto e: adj[i]) {
                int v = e.L;
                int dis = dist[i][v];
                int cost = C[e.R] * dis;
                if (j + dis <= B)
                    smin(dp[v][j + dis], dp[i][j] + cost);
            }
        }
    }
    LL ans = *min_element(dp[N - 1], dp[N - 1] + B + 1);
    if (ans >= 1e9)
        cout << -1 << '\n';
    else
        cout << ans << '\n';
 return 0;
}