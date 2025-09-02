#include <bits/stdc++.h>
using namespace std;
 const int N = 1e5 + 7;
const int SS = 4 * N;
 int mn[SS], ind[SS], cnt[SS], add[SS];
int a[N], p[N];
vector<int> luk;
int n, q;
string s;
 void merge(int v)
{
 if (mn[2 * v] <= mn[2 * v + 1])
 {
  mn[v] = mn[2 * v];
  ind[v] = ind[2 * v];
 }
 else
 {
  mn[v] = mn[2 * v + 1];
  ind[v] = ind[2 * v + 1];
 }
 cnt[v] = 0;
 if (mn[v] == mn[2 * v])
  cnt[v] += cnt[2 * v];
 if (mn[v] == mn[2 * v + 1])
  cnt[v] += cnt[2 * v + 1];
}
 void update(int v, int val)
{
 mn[v] += val;
 add[v] += val;
}
 void shift(int v)
{
 update(2 * v, add[v]);
 update(2 * v + 1, add[v]);
 add[v] = 0;
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  mn[v] = a[s];
  ind[v] = s;
  cnt[v] = 1;
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 merge(v);
}
 void modify(int l, int r, int val, int s = 0, int e = n, int v = 1)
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
 int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return mn[v] == 0 ? cnt[v] : 0;
 shift(v);
 int mid = (s + e) / 2;
 int res = 0;
 res += get(l, r, s, mid, 2 * v);
 res += get(l, r, mid, e, 2 * v + 1);
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
 for (int i=1; i<N; i++)
 {
  int t = i;
  bool flag = 1;
  while (t)
  {
   if (t % 10 != 4 && t % 10 != 7)
   {
    flag = false;
    break;
   }
   t /= 10;
  }
  if (flag)
   luk.push_back(i);
 }
 cin >> n >> q;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i] = luk[p[i]] - a[i];
 }
 build();
  while (q--)
 {
  while (mn[1] < 0)
  {
   int x = ind[1];
   modify(x, x+1, luk[p[x]+1] - luk[p[x]]);
   p[x]++;
  }
  int l, r;
  cin >> s;
  cin >> l >> r;
  l--;
  if (s[0] == 'c')
   cout << get(l, r) << "\n";
  else
  {
   int d;
   cin >> d;
   modify(l, r, -d);
  }
 }
 return 0;
}