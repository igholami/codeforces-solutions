#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
int a[N];
int b[N];
map<int, int> mp[N];
ll ans = 0;
 void update(int x, int k)
{
 ans += min(b[x], a[x]);
 b[x] += k;
 ans -= min(b[x], a[x]);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<=n; i++)
 {
  cin >> a[i];
  ans += a[i];
 }
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int u, w, v;
  cin >> u >> w >> v;
  if (mp[u][w] != 0)
   update(mp[u][w], -1);
  mp[u][w] = v;
  if (mp[u][w] != 0)
   update(mp[u][w], 1);
  cout << ans << "\n";
 }
   return 0;
}