#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int SS = 4 * N;
const int INF = 1e9 + 7;
 int val[N];
int mn[SS], lazy[SS];
int n;
 void update(int v, int val)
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
 void add(int l, int r, int val, int s = 0, int e = n+1, int v = 1)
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
 int find(int val, int s = 0, int e = n+1, int v = 1)
{
 if (e - s < 2)
  return s;
 shift(v);
 int mid = (s + e) / 2;
 if (mn[2 * v + 1] >= val)
  return find(val, s, mid, 2 * v);
 else
  return find(val, mid, e, 2 * v + 1);
}
 int get(int ind, int s = 0, int e = n+1, int v = 1)
{
 if (ind >= e || ind < s)
  return INF;
 if (e - s < 2)
  return mn[v];
 shift(v);
 int mid = (s + e) / 2;
 int res = INF;
 res = min(res, get(ind, s, mid, 2 * v));
 res = min(res, get(ind, mid, e, 2 * v + 1));
 return res;
}
  int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  int p, t, v;
  cin >> p >> t;
  p--;
  if (t == 1)
  {
   cin >> v;
   val[p] = v;
   add(p+1, n+1, 1);
  }
  else
  {
   add(p+1, n+1, -1);
  }
  int lst = get(n);
  //cout << "test " << lst << "\n";
  int x = find(lst);
  //cout << "testt " << x << "\n";
  if (get(x) >= lst)
   cout << "-1\n";
  else
   cout << val[x] << "\n";
 }
 return 0;
}