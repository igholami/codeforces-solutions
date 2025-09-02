#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int MAX = 1e8 + 7;
 int main() {
 int CNT;
 cin >> CNT;
 while (CNT--) {
  int W, H;
  cin >> W >> H;
  int x, y, X, Y;
  cin >> x >> y >> X >> Y;
  int w, h;
  cin >> w >> h;
  int ans = MAX;
  if (w + X - x <= W) {
   ans = min(ans, w - x);
   ans = min(ans, X - (W - w));
  }
  if (h + Y - y <= H) {
   ans = min(ans, h - y);
   ans = min(ans, Y - (H - h));
  }
  ans = max(ans, 0);
  cout << (ans == MAX ? -1 : ans) << "\n";
  }
 return 0;
}