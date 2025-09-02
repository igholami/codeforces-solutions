#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const ll MX = (ll)1e14 + 7;
const int N = 1e5 + 7;
const int SS = 4 * N;
vector<ll> bad;
int n, q;
set<int> fn;
 ll lf[SS], la[SS], nxt[SS], ln[SS];
pair<ll, int> mn[SS];
 inline void update(int v, int s, ll f, ll a, ll n)
{
 if (f != -1)
 {
  mn[v] = {f, s};
  nxt[v] = n;
  lf[v] = f;
  ln[v] = n;
  la[v] = 0;
 }
 mn[v].first += a;
 la[v] += a;
}
 inline void shift(int v, int s, int e)
{
 int mid = (s + e) / 2;
 update(2 * v, s, lf[v], la[v], ln[v]);
 update(2 * v + 1, mid, lf[v], la[v], ln[v]);
 lf[v] = ln[v] = -1;
 la[v] = 0;
}
 inline void merge(int v)
{
 mn[v] = min(mn[2 * v], mn[2 * v + 1]);
}
 void fix(int l, int r, ll val, ll nxt, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, s, val, 0, nxt);
  return;
 }
 shift(v, s, e);
 int mid = (s + e) / 2;
 fix(l, r, val, nxt, s, mid, 2 * v);
 fix(l, r, val, nxt, mid, e, 2 * v + 1);
 merge(v);
}
 void happy(int l, int r, ll val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, s, -1, val, -1);
  return;
 }
 shift(v, s, e);
 int mid = (s + e) / 2;
 happy(l, r, val, s, mid, 2 * v);
 happy(l, r, val, mid, e, 2 * v + 1);
 merge(v);
}
 pair<ll, int> get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return {MX, -1};
 if (l <= s && e <= r)
  return mn[v];
 shift(v, s, e);
 int mid = (s + e) / 2;
 pair<ll, int> res = {MX, -1};
 res = min(res, get(l, r, s, mid, 2 * v));
 res = min(res, get(l, r, mid, e, 2 * v + 1));
 return res;
}
 ll value(int ind, int s = 0, int e = n, int v = 1)
{
 if (ind >= e || ind < s)
  return 0;
 if (e - s == 1)
  return nxt[v] - mn[v].first;
 shift(v, s, e);
 int mid = (s + e) / 2;
 ll res = 0;
 res += value(ind, s, mid, 2 * v);
 res += value(ind, mid, e, 2 * v + 1);
 return res;
}
 inline void repair(int ind)
{
 if (ind < 0 || ind >= n)
  return;
 int pos = *fn.lower_bound(ind);
 ll val = value(pos);
 ll nxt = *lower_bound(bad.begin(), bad.end(), val);
 fix(ind, ind+1, nxt - val, nxt);
 fn.insert(ind);
}
 inline void modify(int l, int r, ll val)
{
 repair(l-1);
 repair(r-1);
 ll nxt = *lower_bound(bad.begin(), bad.end(), val);
 fix(r-1, r, nxt - val, nxt);
 fix(l, r-1, MX, MX);
 fn.insert(r-1);
 while (*fn.lower_bound(l) < r-1)
  fn.erase(fn.lower_bound(l));
}
 inline void add(int l, int r, ll val)
{
 repair(l-1);
 repair(r-1);
 do{
  happy(l, r, -val);
  while (get(l, r).first < 0)
  {
   int pos = get(l, r).second;
   modify(pos, pos + 1, value(pos));
  }
 }while (get(l, r).first == 0);
}
 int main()
{
 ios::sync_with_stdio(false);
 memset(lf, -1, sizeof lf);
 memset(ln, -1, sizeof ln);
 bad.push_back(1);
 while (bad.back() * 42 < MX)
  bad.push_back(bad.back() * 42);
 bad.push_back(1e18);
 cin >> n >> q;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  ll nxt = *lower_bound(bad.begin(), bad.end(), x);
  fix(i, i+1, nxt - x, nxt);
  fn.insert(i);
 }
 while (q--)
 {
  int t, l, r, x;
  cin >> t >> l;
  l--;
  if (t == 1)
  {
   repair(l);
   cout << value(l) << "\n";
   continue;
  }
  cin >> r >> x;
  if (t == 2)
   modify(l, r, x);
  else
   add(l, r, x);
 }
 return 0;
}