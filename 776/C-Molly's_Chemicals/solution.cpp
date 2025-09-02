#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const ll INF = 1e15;
 int n, k;
ll ps[N];
ll x[N];
ll cnt[N];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> ps[i+1];
 for (int i=0; i<n; i++)
  ps[i+1] += ps[i];
 for (int i=0; i<=n; i++)
  x[i] = ps[i];
 sort(x, x+n+1);
 int cc = unique(x, x+n+1) - x;
 ll ans = 0;
 for (int i=0; i<=n; i++)
 {
  for (ll y = 1; abs(y) < INF; y *= k)
  {
   int pos = lower_bound(x, x+cc, ps[i] - y) - x;
   if (pos < cc && x[pos] == ps[i] - y)
    ans += cnt[pos];
   if (y * k == 1)
    break;
  }
  int pos = lower_bound(x, x+cc, ps[i]) - x;
  cnt[pos]++;
 }
 cout << ans << "\n";
  return 0;
}