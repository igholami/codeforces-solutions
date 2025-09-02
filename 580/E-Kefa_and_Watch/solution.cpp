#include <bits/stdc++.h>
using namespace std;
 const int N = 1e5 + 7;
 int base = 839;
int mod = 831546721;
 string s;
int pw[N+100], sump[N+100];
int seg[4 * N], lazy[4 * N];
int n, m, k;
 void shift(int v, int l, int r)
{
 if (!lazy[v])
  return;
 int mid = (l + r) / 2;
  seg[2 * v] = 1LL * sump[mid - l] * lazy[v] % mod;
 lazy[2 * v] = lazy[v];
  seg[2 * v + 1] = 1LL * sump[r - mid] * lazy[v] % mod;
 lazy[2 * v + 1] = lazy[v];
  lazy[v] = 0;
}
 void update(int l, int r, int c, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
 {
  seg[v] = 1LL * sump[e - s] * c % mod;
  lazy[v] = c;
  return;
 }
 if (l >= e || r <= s)
  return;
 shift(v, s, e);
 int mid = (s + e) / 2;
 update(l, r, c, s, mid, 2 * v);
 update(l, r, c, mid, e, 2 * v + 1);
 seg[v] = (1LL * seg[2 * v] * pw[e - mid] % mod + seg[2 * v + 1]) % mod;
}
 int get(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
  return 1LL * seg[v] * pw[r-e] % mod;
 if (l >= e || r <= s)
  return 0;
 shift(v, s, e);
 int mid = (s + e) / 2;
 return (get(l, r, s, mid, 2 * v) + get(l, r, mid, e, 2 * v + 1)) % mod;
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  pw[0] = 1;
 for (int i=1; i<N; i++)
  pw[i] = 1LL * pw[i-1] * base % mod;
 for (int i=0; i<N; i++)
  sump[i+1] = (sump[i] + pw[i]) % mod;
  cin >> n >> m >> k;
 cin >> s;
  for (int i=0; i<n; i++)
  update(i, i+1, s[i]-'0'+1);
   int q = m + k;
 while (q--)
 {
  int c, l, r, x;
  cin >> c >> l >> r >> x;
  l--;
  if (c == 2)
  {
   int rsz = (r - l) % x;
   int suf = 0, pre = 0;
   if (rsz)
   {
    suf = get(r-rsz, r); 
    pre = get(l, l+rsz);
   }
   r -= rsz;
   int first = 0, second = 0;
   if (r-x > l)
   {
    first = get(l, r-x);
    second = get(l+x, r);
   }
   if (pre == suf && first == second)
    cout << "YES\n";
   else
    cout << "NO\n";
  }
  else
  {
   x++;
   update(l, r, x);
  }
 }
  return 0;
}