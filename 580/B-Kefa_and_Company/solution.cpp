#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
pair<ll, ll> p[N];
ll sum[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  ll n, d;
 cin >> n >> d;
  for (int i=0; i<n; i++)
  cin >> p[i].first >> p[i].second;
 sort(p, p+n);
  for (int i=0; i<n; i++)
  sum[i+1] = sum[i] + p[i].second;
  ll ans = 0; 
 for (int i=0; i<n; i++)
 {
  int r = lower_bound(p, p+n, make_pair(p[i].first + d, 0ll)) - p;
  ans = max(ans, sum[r] - sum[i]);
 }
 cout << ans << "\n";
 return 0;
}