#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int INF = 1e9 + 7;
 ll x[N];
ll sum[N];
ll c[N], v[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k, s, t;
 cin >> n >> k >> s >> t;
 for (int i=0; i<n; i++)
  cin >> c[i] >> v[i];
 for (int i=0; i<k; i++)
  cin >> x[i];
 sort(x, x+k);
 x[k] = s;
 for (int i=k; i>0; i--)
  x[i] -= x[i-1];
 sort(x, x+k+1);
 for (int i=0; i<=k; i++)
  sum[i+1] = sum[i] + x[i];
 ll ans = INF;
 for (int i=0; i<n; i++)
 {
  if (x[k] > v[i])
   continue;
  ll tm = 2 * s;
  ll pos = upper_bound(x, x+k+1, v[i] / 2) - x;
  tm -= sum[pos];
  tm -= (k+1 - pos) * v[i] - (sum[k+1] - sum[pos]);
  if (tm <= t)
   ans = min(ans, c[i]);
 }
 if (ans == INF)
  cout << "-1\n";
 else
  cout << ans << "\n";
 return 0;
}