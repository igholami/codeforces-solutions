#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int SS = 4 * N;
const int A = 26;
string s;
int seg[SS][A], lazy[SS][A];
int n, q, sum[A];
 void update(int v, int s, int e, int x, int val)
{
 seg[v][x] = (e - s) * val;
 lazy[v][x] = val + 1;
}
 void shift(int v, int s, int e, int x)
{
 if (!lazy[v][x])
  return;
  int mid = (s + e) / 2;
 int val = lazy[v][x] - 1;
 lazy[v][x] = 0;
  update(2 * v, s, mid, x, val);
 update(2 * v + 1, mid, e, x, val);
}
 void merge(int v, int x)
{
 seg[v][x] = seg[2 * v][x] + seg[2 * v + 1][x];
}
 void fill(int l, int r, int x, int val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, s, e, x, val);
  return;
 }
 shift(v, s, e, x);
 int mid = (s + e) / 2;
 fill(l, r, x, val, s, mid, 2 * v);
 fill(l, r, x, val, mid, e, 2 * v + 1);
 merge(v, x);
}
 int get(int l, int r, int x, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
  return seg[v][x];
 shift(v, s, e, x);
 int mid = (s + e) / 2;
 return get(l, r, x, s, mid, 2 * v) + get(l, r, x, mid, e, 2 * v + 1);
}
 int main()
{
 freopen("input.txt", "r", stdin);
 freopen("output.txt", "w", stdout);
  scanf("%d %d",&n, &q);
 int tmp;
 scanf("%d", &tmp);
 getline(cin, s);
 for (int i=0; i<n; i++)
  fill(i, i+1, s[i]-'a', 1);
  while (q--)
 {
  int l, r;
  scanf("%d %d", &l, &r);
  l--;
   int L = l, R = r;
   int bad = 0;
  int badid = 0;
  for (int i=0; i<A; i++)
  {
   sum[i] = get(l, r, i);
   if (sum[i] % 2 == 1)
   {
    bad++;
    badid = i;
   }
  }
   if (bad > 1)
   continue;
   for (int i=0; i<A; i++)
  {
   int cnt = sum[i];
    if (!cnt)
    continue;
    fill(l, r, i, 0);
   fill(L, L + cnt / 2, i, 1);
   fill(R - cnt / 2, R, i, 1);
    L += cnt / 2;
   R -= cnt / 2;
  }
   if (bad == 1)
   fill(L, R, badid, 1);
 }
  for (int i=0; i<n; i++)
  for (int j=0; j<A; j++)
   if (get(i, i+1, j) > 0)
   {
    printf("%c", char(j + 'a'));
    break;
   }
 printf("\n");
 return 0;
}