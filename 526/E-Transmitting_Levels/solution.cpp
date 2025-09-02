#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N = 1e6 + 7;
 ll a[N];
int n, q;
int nxt[N];
 int doJob(ll b)
{
 int p = 0;
 ll sum = 0;
 for (int i=0; i<n; i++)
 {
  if (i == p)
   sum += a[p], p++, p %= n;
  while (p != i && a[p] + sum <= b)
   sum += a[p], p++, p %= n;
  nxt[i] = p;
  sum -= a[i];
 }
 int mn = n+1, pos = 0;
 for (int i=0; i<n; i++)
 {
  int sz = (nxt[i] <= i) ? n - i + nxt[i] : nxt[i] - i;
  if (sz < mn)
   mn = sz, pos = i;
 }
 int lst = nxt[pos], ans = n;
 do
 {
  pos++, pos %= n;
  int p = pos, cnt = 0, out = 0;
  while (cnt < n)
  {
   int sz = (nxt[p] <= p) ? n - p + nxt[p] : nxt[p] - p;
   cnt += sz;
   out++;
   p = nxt[p];
  }
  ans = min(ans, out);
 }while (pos != lst);
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> q;
 for (int i=0; i<n; i++)
  cin >> a[i];
 while (q--)
 {
  ll b;
  cin >> b;
  cout << doJob(b) << "\n";
 }
  return 0;
}