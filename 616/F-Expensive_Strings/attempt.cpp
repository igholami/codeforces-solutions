// Just for happiness ^_^
  #include <bits/stdc++.h>
using namespace std;
 typedef pair<int, int> pii;
typedef long long ll;
 #define X first
#define Y second
 const int N = 5e5 + 7;
 pii base = {87971, 789123};
pii mod = {1e9 + 7, 1e9 + 9};
pii pw[N];
 inline pii mul(pii a, pii b)
{
 return {1LL * a.X * b.X % mod.X, 1LL * a.Y * b.Y % mod.Y};
}
inline pii add(pii a, pii b)
{
 return {(a.X + b.X) % mod.X, (a.Y + b.Y) % mod.Y};
}
 string s[N];
vector<pii> h[N];
int n;
int c[N];
unordered_map<ll, ll> mp;
 ll calc(int len)
{
 mp.clear();
 for (int i=0; i<n; i++)
  for (int j=len; j<=s[i].size(); j++)
  {
   pii hash = mul(h[i][j-len], pw[len]);
   hash = {mod.first - hash.first, mod.second - hash.second};
   hash = add(hash, h[i][j]);
   mp[hash.first] += c[i];
  }
 ll mx = 0;
 for (auto it = mp.begin(); it != mp.end(); it++)
  mx = max(mx, it->second);
 return mx * (ll)len;
}
 int main()
{
 pw[0] = {1, 1};
 for (int i=1; i<N; i++)
  pw[i] = mul(pw[i-1], base);
  scanf("%d", &n);
 getline(cin, s[N-1]);
 for (int i=0; i<n; i++)
  getline(cin, s[i]);
 for (int i=0; i<n; i++)
  scanf("%d", &c[i]);
  for (int i=0; i<n; i++)
 {
  h[i].resize(s[i].size()+1);
  h[i][0] = {0, 0};
  for (int j=0; j<s[i].size(); j++)
   h[i][j+1] = add(mul(h[i][j], base), {s[i][j], s[i][j]});
 }
  int l = 1, r = 5e5 + 2;
 while (r - l > 2)
 {
  int mid = (l + r) / 2;
  if (calc(mid) > calc(mid+1))
   l = mid;
  else
   r = mid+1;
 }
 ll ans = 0;
 for (int i=max(1, r-30); i < r+30; i++)
  ans = max(ans, calc(i));
 printf("%I64d\n", ans);
 return 0;
}