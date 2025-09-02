#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
ll lazy[SS];
ll sum[SS];
set<pair<int, int>> st;
int n, q;
 void spilit(int pos)
{
 auto it = st.lower_bound({pos, 0});
 if (it->first == pos)
  return;
 it--;
 st.insert({pos, it->second});
}
 void update(ll val, int s, int e, int v)
{
 sum[v] += (e - s) * val;
 lazy[v] += val;
}
 void shift(int s, int e, int v)
{
 int mid = (s + e) / 2;
 update(lazy[v], s, mid, 2 * v);
 update(lazy[v], mid, e, 2 * v + 1);
 lazy[v] = 0;
}
 void add(int l, int r, ll val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(val, s, e, v);
  return;
 }
 shift(s, e, v);
 int mid = (s + e) / 2;
 add(l, r, val, s, mid, 2 * v);
 add(l, r, val, mid, e, 2 * v + 1);
 sum[v] = sum[2 * v] + sum[2 * v + 1];
}
 ll get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return sum[v];
 shift(s, e, v);
 int mid = (s + e) / 2;
 ll res = 0;
 res += get(l, r, s, mid, 2 * v);
 res += get(l, r, mid, e, 2 * v + 1);
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> q;
 st.insert({n, -1});
 for (int i=0; i<n; i++)
  st.insert({i, i+1});
 while (q--)
 {
  int t, l, r, x;
  cin >> t >> l >> r;
  l--;
  if (t == 1)
  {
   cin >> x;
   spilit(l);
   spilit(r);
   while (true)
   {
    auto it = st.lower_bound({l, 0});
    if (it -> first >= r)
     break;
    int s = it->first;
    int col = it->second;
    it++;
    int e = it->first;
    add(s, e, abs(x - col));
    it--;
    st.erase(it);
   }
   st.insert({l, x});
  }
  else
   cout << get(l, r) << "\n";
 }
 return 0;
}