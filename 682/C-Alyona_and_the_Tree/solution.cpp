#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const ll INF = 1e18 + 7;
int a[N];
vector<pair<ll, ll> > adj[N];
multiset<ll> st;
int ans = 0;
 void dfs(int v, ll d, ll mx)
{
 if (mx > a[v] - d)
  return;
 mx = max(mx, - d);
 ans++;
 for (auto u : adj[v])
  dfs(u.first, d + u.second, mx);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=1; i<n; i++)
 {
  int p, w;
  cin >> p >> w;
  adj[--p].push_back({i, w});
 }
 dfs(0, 0, -INF);
 cout << n - ans << "\n";
 return 0;
}