#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e6 + 7;
vector<int> child[N];
int p[N], mx[N];
int lst = 0;
ll ans = 0;
 void dfs(int v, int d) {
 for (auto u : child[v]) {
  ans += min(abs(lst - d), d) + 1;
  lst = d + 1;
  dfs(u, d+1);
 }
}
 bool cmp(int x, int y) {
 return mx[x] < mx[y];
}
 int main() {
 ios::sync_with_stdio(false);
 int t;
 cin >> t;
 int _ = 0;
 while (t--)
 {
  lst = 0;
  ans = 0;
  _ += 1;
  ll n;
  cin >> n;
  for (int i=0; i<n; i++)
   child[i].clear();
  for (int i=1; i<n; i++)
  {
   int x; cin >> x; x--;
   p[i] = x;
   child[x].push_back(i);
  }
  for (int i=n-1; i>=0; i--)
   mx[i] = 0;
  for (int i=n-1; i>0; i--)
   mx[p[i]] = max(mx[p[i]], mx[i] + 1);
  for (int i=0; i<n; i++)
   sort(child[i].begin(), child[i].end(), cmp);
  cout << "Case #" << _ << ": ";
  dfs(0, 0);
  cout << ans << "\n";
 }
}