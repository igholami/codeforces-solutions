#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int d[N], t[N], v[N];
vector<int> arr;
int sz;
 ll seg[4 * N];
 ll query(int l, int r, int L = 0, int R = sz, int v = 1)
{
 if (L >= l && R <= r)
  return seg[v];
 if (L >= r || R <= l)
  return 0;
 return max(query(l, r, L, (L + R) / 2, 2 * v), query(l, r, (L + R) / 2, R, 2 * v + 1));
}
 void update(int ind, ll val, int L = 0, int R = sz, int v = 1)
{
 seg[v] = max(seg[v], val);
 if (R - L <= 1)
  return;
 if (ind < (L + R) / 2)
  update(ind, val, L, (L + R) / 2, 2 * v);
 else
  update(ind, val, (L + R) / 2, R, 2 * v + 1);
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  cin >> d[i] >> v[i] >> t[i];
  arr.push_back(d[i]);
 }
  sort(arr.begin(), arr.end());
  arr.resize(unique(arr.begin(), arr.end()) - arr.begin());
  sz = arr.size();
  for (int i=0; i<n; i++)
 {
  int l = lower_bound(arr.begin(), arr.end(), d[i] - t[i]) - arr.begin();
  int r = upper_bound(arr.begin(), arr.end(), d[i]) - arr.begin();
   ll mx = 0;
  if (r > l)
   mx = query(l, r);
   ll val = mx + v[i];
   int ind = lower_bound(arr.begin(), arr.end(), d[i]) - arr.begin();
  update(ind, val);
 }
  cout << query(0, sz) << "\n";
 return 0;
}