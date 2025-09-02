#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int MX = 1e5 + 2;
const int LG = 20;
 #define F first
#define S second
 int par[N][LG], a[N];
int d[N];
vector<int> child[N];
int fen[N];
int ans[N];
vector<int> folan[N];
 void add(int p, int val) {
 for (p++; p < N; p += p & -p)
  fen[p] += val;
}
 int get(int p, int val = 0) {
 for (; p; p -= p & -p)
  val += fen[p];
 return val;
}
 void dfs(int v) {
 for (int i=1; i<LG; i++)
  par[v][i] = par[par[v][i-1]][i-1];
 for (auto u : child[v]) {
  d[u] = d[v] + 1;
  dfs(u);
 }
}
 void dfs2(int v) {
 for (auto x : folan[v])
  add(x, 1);
 ans[v] = get(a[v] + 1);
 for (auto u : child[v])
  dfs2(u);
 for (auto x : folan[v])
  add(x, -1);
}
  int main() {
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  cin >> a[i] >> par[i][0];
  par[i][0]--;
  if (i != 0)
   child[par[i][0]].push_back(i);
 }
 dfs(0);
 for (int i=0; i<m; i++)
 {
  int o, l, r;
  cin >> o >> l >> r;
  o--;
  for (int j=LG-1; j>=0; j--)
   if (a[par[o][j]] <= r)
    o = par[o][j];
  folan[o].push_back(l);
 }
 dfs2(0);
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
  return 0;
}