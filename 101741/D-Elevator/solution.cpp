#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int SS = 4 * N;
const ll INF = 3e9 + 7;
 int n;
 struct Segment
{
 ll mn[SS];
 ll lazy[SS];
  void reset(int s = 0, int e = n + 2, int v = 1)
 {
  mn[v] = lazy[v] = 0;
  if (e - s < 2)
   return;
  int mid = (s + e) / 2;
  reset(s, mid, 2 * v);
  reset(mid, e, 2 * v + 1);
 }
  void update(int v, ll val)
 {
  mn[v] += val;
  lazy[v] += val;
 }
  void shift(int v)
 {
  update(2 * v, lazy[v]);
  update(2 * v + 1, lazy[v]);
  lazy[v] = 0;
 }
  void merge(int v)
 {
  mn[v] = min(mn[2 * v], mn[2 * v + 1]);
 }
  void add(int l, int r, ll val, int s = 0, int e = n + 2, int v = 1)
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
  merge(v);
 }
  ll get(int l, int r, int s = 0, int e = n + 2, int v = 1)
 {
  if (l >= e || r <= s)
   return INF;
  if (l <= s && e <= r)
   return mn[v];
  shift(v);
  int mid = (s + e) / 2;
  ll res = INF;
  res = min(res, get(l, r, s, mid, 2 * v));
  res = min(res, get(l, r, mid, e, 2 * v + 1));
  return res;
 }
};
 Segment A[2];
ll dp[N];
stack<int> st;
int a[N], t[N];
pair<int, int> p[N];
 int main()
{
 ios::sync_with_stdio(false);
  while (cin >> n)
 {
  for (int i=0; i<n; i++)
   cin >> p[i].first >> p[i].second;
  sort(p, p+n);
  for (int i=0; i<n; i++)
   a[i] = p[i].second, t[i] = p[i].first;
  st.push(-1);
  for (int i=0; i<n; i++)
  {
   ll cnt = 0;
   while (st.top() != -1 && a[st.top()] < a[i])
   {
    for (int o=0; o<2; o++)
     A[o].add(st.top() + 1,  i + 1, 2 * (a[st.top()] - cnt));
    cnt = a[st.top()];
    st.pop();
   }
   for (int o=0; o<2; o++)
    A[o].add(st.top() + 1, i + 1, 2 * (a[i] - cnt));
   st.push(i);
   int pos = lower_bound(dp, dp + i + 1, t[i]) - dp;
   //cout << i << " " << A[1].get(0, pos) << " %\n";
   dp[i+1] = min(t[i] + A[1].get(0, pos), A[0].get(pos, i + 1));
   A[0].add(i+1, i+2, dp[i+1]);
  }
  /*for (int i=0; i<=n; i++)
   cout << dp[i] << " ";
  cout << "\n";*/
  cout << dp[n] << "\n";
  for (int i=0; i<2; i++)
   A[i].reset();
 }
  return 0;
}