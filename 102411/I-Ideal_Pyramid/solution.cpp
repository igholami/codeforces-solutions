#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1e9 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int mnx = inf, mxx = -inf, mny = inf, mxy = -inf;
 for (int i=0; i<n; i++)
 {
  int x, y, h;
  cin >> x >> y >> h;
  mnx = min(mnx, x - h);
  mxx = max(mxx, x + h);
  mny = min(mny, y - h);
  mxy = max(mxy, y + h);
 }
 int dx = mxx - mnx;
 int dy = mxy - mny;
 int mx = (max(dx, dy) + 1) / 2;
 cout << mnx + mx << " " << mny + mx << " " << mx << "\n";
  return 0;
}