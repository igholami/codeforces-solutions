#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 5e5 + 7;
const int MOD = 1e9 + 7;
int par[N];
int c[N];
vector<int> ans;
 int root(int v) {
 return par[v] == -1 ? v : par[v] = root(par[v]);
}
 int merge(int v, int u) {
 v = root(v);
 u = root(u);
 if (v == u)
  return -1;
 par[u] = v;
 c[v] += c[u];
 return v;
}
  int main() {
 ios::sync_with_stdio(false);
  memset(par, -1, sizeof par);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++) {
  int k, x;
  cin >> k >> x;
  x--;
  x = root(x);
  if (k == 2) {
   int y;
   cin >> y;
   y--;
   x = merge(x, y);
  }
  else
   c[x] += 1;
  if (x != -1 && c[x] <= 1)
   ans.push_back(i);
  else if (x != -1)
   c[x] = 1;
 }
 ll res = 1;
 for (int i=0; i<ans.size(); i++)
  res = res * 2LL % MOD;
  cout << res << " " << ans.size() << "\n";
 for (auto x : ans)
  cout << x+1 << " ";
 cout << "\n";
    return 0;
}