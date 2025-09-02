//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 typedef pair<int, string> pis;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 pis get(int num) {
 if (num > 9999)
  return MP(100000, "Savaw :|");
 int last = -1;
 int ans = 0;
 string args;
 while (num) {
  ans += 1 + (num % 10 != last);
  last = num % 10;
  args += char('0' + last);
  num /= 10;
 }
 reverse(all(args));
 return MP(ans, args);
}
 int solve(int t) {
 int h, m, d;
 char tmp;
 cin >> h >> tmp >> m
  >> d;
 int tim = h * 60 + m;
 int dif = tim * d / 100;
 pis ans(100000, "Savaw :D");
 int bestdif = 100;
// for (int i = tim - dif; i <= tim + dif; i++) {
//  int newh = i / 60,
//   news = i % 60;
//  smin(ans, get(newh * 100 + news));
//  if (newh >= 1 and news + 60 < 100)
//   smin(ans, get((newh - 1) * 100 + news + 60));
// }
 for (int i = 9999; i >= 0; i--) {
  int curdif = abs(i / 100 * 60 + i % 100 - tim);
  if (curdif <= dif) {
   pis cur = get(i);
   if (cur.L < ans.L or (cur.L == ans.L and curdif < bestdif))
    ans = cur, bestdif = curdif;
  }
 }
 cout << "Case #" << t << ": " << ans.R << endl;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 int q;
 cin >> q;
 for (int i = 0; i < q; i++)
  solve(i + 1);
 return 0;
}