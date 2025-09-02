#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
const int SS = 4 * N;
 ll mx[SS], ix[SS];
pair<ll, pair<ll, ll> >  a[N];
multiset<pair<ll, ll> > st;
ll ans[N], len[N];
int n, m;
 void merge(int v)
{
 int ind = 2 * v;
 if (mx[2 * v] < mx[2 * v + 1])
  ind = 2 * v + 1;
 mx[v] = mx[ind];
 ix[v] = ix[ind];
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  mx[v] = a[s].first + a[s].second.first + 1;
  ix[v] = s;
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 merge(v);
}
 void add(int ind, ll val, int s = 0, int e = n, int v = 1)
{
 if (ind >= e || ind < s)
  return;
 if (e - s == 1)
 {
  mx[v] = val;
  return;
 }
 int mid = (s + e) / 2;
 add(ind, val, s, mid, 2 * v);
 add(ind, val, mid, e, 2 * v + 1);
 merge(v);
}
 pair<ll, int> get(int l, int r, ll val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s || mx[v] <= val)
  return make_pair(0, -1);
 if (e - s == 1)
  return make_pair(mx[v], ix[v]);
 int mid = (s + e) / 2;
 auto res = get(l, r, val, s, mid, 2 * v);
 if (res.second == -1)
  res = get(l, r, val, mid, e, 2 * v + 1);
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  cin >> a[i].first >> a[i].second.first;
  a[i].second.second = i;
 }
 sort(a, a+n);
 build();
 while(m--)
 {
  ll x, val;
  cin >> x >> val;
  st.insert(make_pair(x, val));
  int pos = lower_bound(a, a+n, make_pair(x+1, make_pair(0ll, 0ll))) - a;
  auto q = get(0, pos, x);
  int ind = q.second;
  if (q.second == -1)
   continue;
  do
  {
   auto it = st.lower_bound(make_pair(a[ind].first, 0));
   if (it != st.end() && it->first <= a[ind].first + a[ind].second.first)
   {
    ans[a[ind].second.second]++;
    a[ind].second.first += it->second;
    st.erase(it);
   }
   else
    break;
  }while(1);
  add(ind, a[ind].first + a[ind].second.first + 1);
 }
 for (int i=0; i<n; i++)
  len[a[i].second.second] = a[i].second.first;
 for (int i=0; i<n; i++)
  cout << ans[i] << " " << len[i] << "\n";
 return 0;
}