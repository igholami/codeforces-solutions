#include <bits/stdc++.h>
 #include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
 typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
 typedef long long ll;
const int N = 2e5 + 7;
const int SS = 4 * N;
 ordered_set seg[SS];
int a[N];
int n, q;
 void build(int s = 0, int e = n, int v = 1)
{
 for (int i=s; i<e; i++)
  seg[v].insert(i);
 if (e - s < 2)
  return;
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
}
 void update(int ind, int val, bool x, int s = 0, int e = n, int v = 1)
{
 if (ind < s || ind >= e)
  return;
 if (!x)
  seg[v].erase(seg[v].lower_bound(val));
 else
  seg[v].insert(val);
 if (e - s < 2)
  return;
 int mid = (s + e) / 2;
 update(ind, val, x, s, mid, 2 * v);
 update(ind, val, x, mid, e, 2 * v + 1);
}
 int get(int l, int r, int L, int R, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return seg[v].order_of_key(R) - seg[v].order_of_key(L);
 int mid = (s + e) / 2;
 int res = 0;
 res += get(l, r, L, R, s, mid, 2 * v);
 res += get(l, r, L, R, mid, e, 2 * v + 1);
 return res;
}
 int main()
{
 scanf("%d %d", &n, &q);
 for (int i=0; i<n; i++)
  a[i] = i;
 build();
 ll res = 0;
 while (q--)
 {
  int x, y;
  scanf("%d %d", &x, &y);
  x--, y--;
  if (x == y)
  {
   printf("%I64d\n", res);
   continue;
  }
  if (x > y)
   swap(x, y);
  int cnt = get(x+1, y, min(a[x], a[y]), max(a[x], a[y]));
  //cout << "! " << min(a[x], a[y]) << " " << max(a[x], a[y]) << "\n";
  if (a[x] > a[y])
   res -= 2 * cnt + 1;
  else
   res += 2 * cnt + 1;
  update(x, a[x], false);
  update(y, a[y], false);
  swap(a[x], a[y]);
  update(x, a[x], true);
  update(y, a[y], true);
  printf("%I64d\n", res);
 } 
 return 0;
}