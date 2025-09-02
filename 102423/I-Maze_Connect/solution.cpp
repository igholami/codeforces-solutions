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
 const int maxn = 2000;
char mp[maxn][maxn];
int n, m;
pii par[maxn][maxn];
int ans;
 pii root(pii u) {
 return par[u.L][u.R].L < 0 ? u : par[u.L][u.R] = root(par[u.L][u.R]);
}
 int add_edge(int x, int y, int xx, int yy) {
 pii u = MP(x, y);
 pii v = MP(xx, yy);
 if ((u = root(u)) == (v = root(v)))
  return true;
 if (par[u.L][u.R].L > par[v.L][v.R].L)
  swap(u, v);
 par[u.L][u.R].L += par[v.L][v.R].L;
 par[v.L][v.R] = u;
 return false;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 memset(par, -1, sizeof par);
 cin >> n >> m;
 for (int j = 0; j <= m + 1; j++)
  mp[0][j] = mp[n + 1][j] = '.';
 for (int i = 1; i <= n; i++) {
  cin >> (mp[i] + 1);
  mp[i][0] = mp[i][m + 1] = '.';
 }
 n += 2, m += 2;
 for (int i = 0; i < n; i++)
  for (int j = 0; j < m; j++)
   if (mp[i][j] == '/')
    ans += add_edge(i + 1, j, i, j + 1);
   else if (mp[i][j] == '\\')
    ans += add_edge(i, j, i + 1, j + 1);
 cout << ans << endl;
 return 0;
}