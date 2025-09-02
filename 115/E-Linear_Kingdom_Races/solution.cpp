#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int SS = 4 * N;
ll mx[SS], add[SS];
int n, m;
ll c[N];
vector<pair<int, ll> > v[N];
 void update(int v, ll val)
{
 add[v] += val;
 mx[v] += val;
}
void shift(int v)
{
 update(2 * v, add[v]);
 update(2 * v + 1, add[v]);
 add[v] = 0;
}
void merge(int v)
{
 mx[v] = max(mx[2 * v], mx[2 * v + 1]);
}
 void modify(int l, int r, ll val, int s = 0, int e = n+1, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, val);
  return;
 }
 shift(v);
 int mid = (s + e) / 2;
 modify(l, r, val, s, mid, 2 * v);
 modify(l, r, val, mid, e, 2 * v + 1);
 merge(v);
}
 ll get(int l, int r, int s = 0, int e = n+1, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return mx[v];
 shift(v);
 int mid = (s + e) / 2;
 ll res = 0;
 res = max(res, get(l, r, s, mid, 2 * v));
 res = max(res, get(l, r, mid, e, 2 * v + 1));
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=1; i<=n; i++)
  cin >> c[i];
 for (int i=0; i<m; i++)
 {
  ll lb, ub, p;
  cin >> lb >> ub >> p;
  v[ub].push_back(make_pair(lb, p));
 }
  ll ans = 0;
 for (int i=1; i<=n; i++)
 {
  for (auto j : v[i])
   modify(0, j.first, j.second);
  modify(0, i, -c[i]);
  ll dp = get(0, i);
  ans = max(ans, dp);
  modify(i, i+1, ans);
 }
 cout << ans << "\n";
 return 0;
}