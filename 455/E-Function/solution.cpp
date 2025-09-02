#include <bits/stdc++.h>
using namespace std;
 #define A first
#define B second
#define All(v) v.begin(), v.end()
 typedef long long ll;
typedef pair<ll, ll> pii;
const int N = 1e5 + 7;
const int SS = 4 * N;
const ll INF = 1e18 + 7;
 vector<pii> seg[SS];
vector<pii> tmp[SS];
vector<ll> tim[SS];
int p[SS];
pii in[N];
ll a[N], ps[N];
ll l[N], r[N], t[N], ord[N], ans[N];
int n, q;
 ll roof(ll a, ll b)
{
 return (a + b - 1) / b;
}
 void make_node_happy(int v, int s, int e)
{
 tmp[v].resize(e - s);
 tmp[v].shrink_to_fit();
 merge(All(tmp[2 * v]), All(tmp[2 * v + 1]), tmp[v].begin());
  seg[v].push_back(tmp[v][0]);
 tim[v].push_back(0);
  for (int i = 1; i < tmp[v].size(); i++)
 {
  pii x = tmp[v][i];
   if (seg[v].back().B <= x.B)
   continue;
  while (!seg[v].empty() && roof(x.A - seg[v].back().A, seg[v].back().B - x.B) <= tim[v].back())
  {
   seg[v].pop_back();
   tim[v].pop_back();
  }
  tim[v].push_back(roof(x.A - seg[v].back().A, seg[v].back().B - x.B));
  seg[v].push_back(x);
 }
 seg[v].shrink_to_fit();
 tim[v].shrink_to_fit();
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  tmp[v].push_back(in[s]);
  tmp[v].shrink_to_fit();
  seg[v].push_back(in[s]);
  seg[v].shrink_to_fit();
  tim[v].push_back(0);
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 make_node_happy(v, s, e); 
}
 ll get(int l, int r, ll t, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return INF;
 if (l <= s && e <= r)
 {
  while (p[v] + 1 < tim[v].size() && tim[v][p[v] + 1] <= t)
   p[v]++;
  return seg[v][p[v]].A + seg[v][p[v]].B * t;
 }
 int mid = (s + e) / 2;
 ll res = INF;
 res = min(res, get(l, r, t, s, mid, 2 * v));
 res = min(res, get(l, r, t, mid, e, 2 * v + 1));
 return res;
}
 bool cmp(int a, int b)
{
 return t[a] < t[b];
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  ps[i+1] = ps[i] + a[i];
 for (int i=0; i<n; i++)
 {
  in[i].A = - ps[i] + i * a[i] - N * a[i];
  in[i].B = a[i];
 }
 build();
 cin >> q;
 for (int i=0; i<q; i++)
 {
  ll x, y;
  cin >> x >> y;
  r[i] = y;
  l[i] = y - x;
  ord[i] = i;
  t[i] = x - y + N;
 }
 sort(ord, ord + q, cmp);
 for (int i=0; i<q; i++)
 {
  int ind = ord[i];
  ans[ind] = get(l[ind], r[ind], t[ind]) + ps[r[ind]];
 }
 for (int i=0; i<q; i++)
  cout << ans[i] << "\n";
 return 0;
}