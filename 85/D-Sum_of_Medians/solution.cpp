#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
 int cnt = 0, n;
int val[N];
ll seg[SS][5], lazy[SS], col[SS];
string s[N];
int q[N];
 void update(int v, int val)
{
 ll tmp = seg[v][0];
 int p = 0;
 for (int i=0; i<4; i++) 
  seg[v][p] = seg[v][(p-val+5) % 5], p = (p - val + 5) % 5;
 seg[v][p] = tmp;
 lazy[v] = (lazy[v] + val) % 5;
}
 void shift(int v)
{
 update(2 * v, lazy[v]);
 update(2 * v + 1, lazy[v]);
 lazy[v] = 0;
}
 void merge(int v)
{
 for (int i=0; i<5; i++)
  seg[v][i] = seg[2 * v][i] + seg[2 * v + 1][i];
}
 void add(int l, int r, int val, int s = 0, int e = cnt, int v = 1)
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
 void modif(int ind, int val, int s = 0, int e = cnt, int v = 1)
{
 if (ind >= e || ind < s)
  return;
 if (e - s == 1)
 {
  seg[v][lazy[v]] += val;
  return;
 }
 shift(v);
 int mid = (s + e) / 2;
 modif(ind, val, s, mid, 2 * v);
 modif(ind, val, mid, e, 2 * v + 1);
 merge(v);
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  if (s[i] != "sum")
  {
   cin >> q[i];
   val[cnt++] = q[i];
  }
 }
 sort(val, val + cnt);
 cnt = unique(val, val + cnt) - val;
 for (int i=0; i<n; i++)
 {
  if (s[i] == "sum")
   cout << seg[1][2] << "\n";
  else
  {
   int k = 1;
   if (s[i] == "del")
    k *= -1;
   int pos = lower_bound(val, val + cnt, q[i]) - val;
   add(pos+1, cnt, (k + 5) % 5);
   modif(pos, val[pos] * k);
  }
  /*for (int i=0; i<5; i++)
   cout << seg[1][i] << " ";
  cout << "\n";*/
 }
 return 0;
}