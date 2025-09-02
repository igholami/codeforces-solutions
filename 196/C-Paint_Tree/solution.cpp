#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 15e2 + 7;
  vector<int> adj[N];
int ans[N], cnt[N];
typedef pair<int, int> point;
pair<point, int> p[N];
 void dfs(int v, int p)
{
 cnt[v] = 1;
 for(auto u : adj[v])
  if (u != p)
   dfs(u, v), cnt[v] += cnt[u];
}
 int mx, my;
 inline bool cmp(const pair<point, int> &a, const pair<point, int> &b)
{
 return -1LL * (a.first.first - mx) * (b.first.second - my) + 1LL * (a.first.second - my) * (b.first.first - mx) > 0;
}
 inline void make_happy(int l, int r)
{
 mx = p[l].first.first, my = p[l].first.second;
 sort(p+l+1, p+r, cmp);
}
 void solve(int v, int par, int ind)
{
 make_happy(ind, ind + cnt[v]);
 ans[p[ind].second] = v;
 ind++;
 for (auto u : adj[v])
  if (u != par)
  {
   solve(u, v, ind);
   ind += cnt[u];
  }
}
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 int mn = 0;
 for (int i=0; i<n; i++)
 {
  int x, y;
  cin >> x >> y;
  p[i] = {{x, y}, i};
  if (p[i].first.second > p[mn].first.second)
   mn = i;
 }
 swap(p[mn], p[0]);
 dfs(0, -1);
 solve(0, -1, 0);
 for (int i=0; i<n; i++)
  cout << ans[i]+1 << " ";
 cout << "\n";
 return 0;
}