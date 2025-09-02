#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int d[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  d[u]++, d[v]++;
 }
 ll ans = 0;
 for (int i=0; i<n; i++)
  ans += 1LL * d[i] * (d[i]-1) / 2;
 cout << ans << "\n";
 return 0;
}