#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 map<int, int> r, c;
map<pair<int, int>, int> nd;
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x, y;
  cin >> x >> y;
  r[x]++, c[y]++;
  nd[{x, y}]++;
 }
 ll ans = 0;
 for (auto& x : r) ans += 1LL * x.second * (x.second-1) / 2;
 for (auto& x : c) ans += 1LL * x.second * (x.second-1) / 2;
 for (auto& x : nd) ans -= 1LL * x.second * (x.second-1) / 2;
 cout << ans << "\n";
 return 0;
}