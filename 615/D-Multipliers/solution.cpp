#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
const int MOD = 1e9 + 7;
 ll a[N];
vector<ll> p;
ll cnt[N];
ll l[N], r[N];
 ll bpow(ll a, ll b)
{
 if (b == 0)
  return 1;
 ll x = bpow(a, b/2);
 x = x * x % MOD;
 return b & 1 ? x * a % MOD : x;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  p.push_back(a[i]);
 }
 sort(p.begin(), p.end());
 p.resize(unique(p.begin(), p.end()) - p.begin());
 for (int i=0; i<n; i++)
 {
  int pos = lower_bound(p.begin(), p.end(), a[i]) - p.begin();
  cnt[pos]++;
 }
 l[0] = 1;
 for (int i=0; i<p.size(); i++)
  l[i+1] = (l[i] * (cnt[i] + 1)) % (MOD - 1);
 r[p.size()] = 1;
 for (int i=p.size()-1; i>=0; i--)
  r[i] = (r[i+1] * (cnt[i] + 1)) % (MOD - 1);
 ll ans = 1;
 for (int i=0; i<p.size(); i++)
 {
  for (int j=1; j<=cnt[i]; j++)
   ans = ans * bpow(bpow(p[i], j), (l[i] * r[i+1]) % (MOD - 1)) % MOD;
 }
 cout << ans << "\n";
 return 0;
 }