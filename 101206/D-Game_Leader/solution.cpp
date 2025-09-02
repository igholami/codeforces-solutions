#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 ll least[N];
ll cnt[N];
int c[N];
 int main()
{
 int T;
 scanf("%d", &T);
 for (int t = 0; t < T; t++)
 {
  cout << "Case #" << t+1 << ": ";
  memset(least, 0, sizeof least);
  memset(cnt, 0, sizeof cnt);
  memset(c, 0, sizeof c);
  int n, m, r;
  scanf("%d %d %d", &n, &m, &r);
  r--;
  for (int i=0; i<n; i++)
   scanf("%d", c + i);
  for (int i=0; i<n; i++)
   least[i] = min(i, r);
  least[r] = 0;
  for (int i=0; i<m; i++)
  {
   int u, v;
   scanf("%d %d", &u, &v); 
   u--, v--;
   if (u > v)
    swap(u, v);
   least[v] = min(least[v],1LL *  u);
  }
  for (int i=0; i<n; i++)
   cnt[least[i]]++;
  ll ans = 0;
  for (int i=n-1; i>=0; i--)
  {
   ans += max(0LL, c[i] - cnt[i]);
   if (cnt[i] >= c[i])
    cnt[i-1] += cnt[i] - c[i];
  }
  cout << ans << "\n";
 }
  return 0;
}