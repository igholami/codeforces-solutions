#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 7e4 + 7;
 bitset<N> dp, ndp, nw;
int par[N];
int a[N];
int p[N];
int con[N];
int ans[N];
 bool cmp(int x, int y)
{
 return a[x] > a[y];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, s;
 cin >> n >> s;
 for (int i=0; i<n; i++)
  cin >> a[i];
 iota(p, p+n, 0);
 sort(p, p+n, cmp);
  dp[0] = 1;
 for (int i=1; i<n; i++)
 {
  ndp = dp | (dp << a[p[i]]);
  nw = dp ^ ndp;
  for (int j = nw._Find_first(); j < (int)nw.size(); j = nw._Find_next(j))
   par[j] = p[i];
  dp = ndp;
 }
  int v = s - a[p[0]];
  if (v < 0 || !dp[v])
 {
  cout << "-1\n";
  return 0;
 }
  while (v)
 {
  con[par[v]] = -1;
  ans[par[v]] = a[par[v]];
  v -= a[par[v]];
 }
 int prv = -1;
 for (int i=n-1; i>=0; i--)
  if (!con[p[i]])
   con[p[i]] = prv, ans[p[i]] = a[p[i]] - (prv == -1 ? 0 : a[prv]), prv = p[i];
 for (int i=0; i<n; i++)
 {
  cout << ans[i] << " ";
  if (con[i] != -1)
   cout << 1 << " " << con[i]+1;
  else
   cout << 0;
  cout << "\n";
 }
 return 0;
}