#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 7;
const int SS = 4 * N;
 pair<int, int> mx[SS];
int ad[SS];
vector<int> f[N], b[N];
int l[N], r[N], v[N];
 void build(int s = 0, int e = N, int v = 1)
{
 if (e - s == 1)
 {
  mx[v] = make_pair(0, s);
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 mx[v] = max(mx[2 * v], mx[2 * v + 1]);
}
 void update(int v, int val)
{
 mx[v].first += val;
 ad[v] += val;
}
 void shift(int v)
{
 update(2 * v, ad[v]);
 update(2 * v + 1, ad[v]);
 ad[v] = 0;
}
 void add(int l, int r, int val, int s = 0, int e = N, int v = 1)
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
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
 mx[v] = max(mx[2 * v], mx[2 * v + 1]);
}
pair<int, int>  get(int l, int r, int s = 0, int e = N, int v = 1)
{
 if (l >= e || r <= s)
  return make_pair(-1, -1);
 if (l <= s && e <= r)
  return mx[v];
 shift(v);
 int mid = (s + e) / 2;
 pair<int, int> res = make_pair(-1, -1);
 res = max(res, get(l, r, s, mid, 2 * v));
 res = max(res, get(l, r, mid, e, 2 * v + 1));
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
 build();
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> l[i] >> v[i] >> r[i];
  l[i]--;
  v[i]--;
  f[l[i]].push_back(i);
  b[v[i]].push_back(i);
 }
 int ans = 0;
 int lb = -1, ub = -1;
 for (int i=0; i<N; i++)
 {
  for (auto ind : f[i])
   add(v[ind], r[ind], 1);
  auto p = get(i, N);
  if (p.first > ans)
  {
   ans = p.first;
   lb = i;
   ub = p.second;
  }
  for (auto ind : b[i])
   add(v[ind], r[ind], -1);
 }
 cout << ans << "\n";
 for (int i=0; i<n; i++)
  if (l[i] <= lb && r[i] > ub && v[i] <= ub && v[i] >= lb)
   cout << i+1 << " ";
 cout << "\n";
}