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
 const int maxn = 100 + 10;
int frm[maxn],
 too[maxn],
 col[maxn],
 n, m;
vector<int> adj[maxn];
 int dfs(int u, int p, int depth) {
 if (depth < 0) return 0;
 int result = col[u];
 for (auto e : adj[u]) {
  int v = frm[e] ^ too[e] ^ u;
  if (v ^ p)
   result += dfs(v, u, depth - 1);
 }
 return result;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 cin >> n >> m;
 for (int i = 0; i < n; i++)
  cin >> col[i];
 for (int i = 1; i < n; i++) {
  int fi, se;
  cin >> fi >> se, fi--, se--;
  frm[i] = fi;
  too[i] = se;
  adj[fi].PB(i);
  adj[se].PB(i);
 }
 int ans = n;
 for (int i = 0; i < n; i++)
  for (int cur = 0; cur < n; cur += 2)
   if (dfs(i, -1, cur / 2) >= m)
    smin(ans, cur);
 for (int i = 1; i < n; i++)
  for (int cur = 1; cur < n; cur += 2)
   if (dfs(frm[i], too[i], cur / 2) + dfs(too[i], frm[i], cur / 2) >= m)
    smin(ans, cur);
 cout << ans << endl;
 return 0;
}