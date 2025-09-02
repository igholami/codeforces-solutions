// Just for warming up
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
ll n, A, cf, cm, m;
pair<ll, ll> a[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> A >> cf >> cm >> m;
 for (int i=0; i<n; i++)
 {
  cin >> a[i].first;
  a[i].second = i;
 }
 sort(a, a+n);
 ll mtmp = m;
 ll ans = -1;
 ll min_val, Acnt;
 ll p = n-1;
 ll need = 0;
 for (int i=0; i<n; i++)
  need += a[n-1].first - a[i].first;
 for (int i=0; i<=n && m >= 0; i++)
 {
  while (p > 0 && (need > m || p >= n-i))
  {
   need -= (a[p].first - a[p-1].first) * p;
   p--;
  }
  ll mn = min(a[p].first + (m - need) / (p+1), A);
  if (i == n)
   mn = A;
  if (mn * cm + i * cf > ans)
  {
   ans = mn * cm + i * cf;
   min_val = mn;
   Acnt = i;
  }
  if (i < n)
   m -= A - a[n-i-1].first;
 }
 cout << ans << "\n";
 for (int i=0; i<Acnt; i++)
 {
  mtmp -= A - a[n-1-i].first;
  a[n-1-i].first = A;
 }
 for (int i=0; i<n; i++)
 {
  ll val = max(min(mtmp, min_val - a[i].first), 0LL);
  mtmp -= val;
  a[i].first += val;
 }
 for (int i=0; i<n; i++)
  swap(a[i].first, a[i].second);
 sort(a, a+n);
 for (int i=0; i<n; i++)
  cout << a[i].second << " ";
 cout << "\n";
 return 0;
}