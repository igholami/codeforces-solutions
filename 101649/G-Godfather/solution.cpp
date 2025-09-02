//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef pair<int, int> pii;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define smin(x, y) x = min(x, y)
#define smax(x, y) x = max(x, y)
 const int maxn = 50 * 1000;
int siz[maxn],
 n, best = maxn;
vector<int> ans,
 adj[maxn];
 void dfs(int u, int p = -1) {
 int mx = 0;
 siz[u] = 1;
 for (auto v : adj[u])
  if (v ^ p) {
   dfs(v, u);
   siz[u] += siz[v];
   smax(mx, siz[v]);
  }
 smax(mx, n - siz[u]);
 if (mx < best)
  ans.clear(), best = mx;
 if (mx == best)
  ans.PB(u + 1);
}
 int main() {
 ifstream cin("godfather.in");
 ofstream cout("godfather.out");
 cin >> n;
 for (int i = 1; i < n; i++) {
  int fi, se;
  cin >> fi >> se;
  fi--, se--;
  adj[fi].PB(se);
  adj[se].PB(fi);
 }
 dfs(0);
 sort(all(ans));
 for (int v : ans)
  cout << v << ' ';
 cout << endl;
 return 0;
}