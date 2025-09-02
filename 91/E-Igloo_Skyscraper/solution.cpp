#include <bits/stdc++.h>
using namespace std;
 #define A first
#define B second
#define All(v) v.begin(), v.end()
 typedef long long ll;
typedef pair<ll, ll> pii;
typedef pair<pii, ll> piii;
const int N = 1e5 + 7;
const int SS = 4 * N;
 vector<pii> seg[SS];
vector<piii> tmp[SS];
vector<ll> tim[SS], ind[SS];
pii in[N];
int p[SS];
int l[N], r[N], t[N], ord[N], ans[N];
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
  seg[v].push_back(tmp[v].back().first);
 tim[v].push_back(0);
 ind[v].push_back(tmp[v].back().second);
  for (int i = tmp[v].size()-2; i >= 0; i--)
 {
  pii x = tmp[v][i].first;
  ll pos = tmp[v][i].second;
   if (seg[v].back().B >= x.B)
   continue;
  while (!seg[v].empty() && roof(seg[v].back().A - x.A, x.B - seg[v].back().B) <= tim[v].back())
  {
   seg[v].pop_back();
   tim[v].pop_back();
   ind[v].pop_back();
  }
  tim[v].push_back(roof(seg[v].back().A - x.A, x.B - seg[v].back().B));
  seg[v].push_back(x);
  ind[v].push_back(pos);
 }
 seg[v].shrink_to_fit();
 tim[v].shrink_to_fit();
 ind[v].shrink_to_fit();
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  tmp[v].push_back(make_pair(in[s], s));
  tmp[v].shrink_to_fit();
  seg[v].push_back(in[s]);
  seg[v].shrink_to_fit();
  tim[v].push_back(0);
  ind[v].push_back(s);
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 make_node_happy(v, s, e); 
}
 pii get(int l, int r, int t, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return make_pair(0LL, -1LL);
 if (l <= s && e <= r)
 {
  while (p[v] + 1 < tim[v].size() && tim[v][p[v] + 1] <= t)
   p[v]++;
  return make_pair(seg[v][p[v]].A + seg[v][p[v]].B * t, ind[v][p[v]]);
 }
 int mid = (s + e) / 2;
 pii res = make_pair(0LL, -1LL);
 res = max(res, get(l, r, t, s, mid, 2 * v));
 res = max(res, get(l, r, t, mid, e, 2 * v + 1));
 return res;
}
 bool cmp(int a, int b)
{
 return t[a] < t[b];
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> q;
 for (int i=0; i<n; i++)
  cin >> in[i].A >> in[i].B;
 build();
 for (int i=0; i<q; i++)
 {
  cin >> l[i] >> r[i] >> t[i];
  ord[i] = i;
  l[i]--;
 }
 sort(ord, ord + q, cmp);
 for (int i=0; i<q; i++)
 {
  int ind = ord[i];
  ans[ind] = get(l[ind], r[ind], t[ind]).second + 1;
 }
 for (int i=0; i<q; i++)
  cout << ans[i] << "\n";
 return 0;
}