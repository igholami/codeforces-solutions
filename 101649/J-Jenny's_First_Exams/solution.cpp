//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define smin(x, y) x = min(x, y)
#define smax(x, y) x = max(x, y)
 int n;
int month[12] = {
 31, 28, 31,
 30, 31, 30,
 31, 31, 30,
 31, 30, 31
};
vector<pii> segs;
set<int> block;
 bool isleap(int y) {
 return (y % 4 == 0 and y % 100 != 0) or y % 400 == 0;
}
 int year_len(int y) {
 return 365 + isleap(y);
}
 int month_len(int m, int y) {
 return month[m] + (m == 1 and isleap(y));
}
 int get_num(int d, int m, int y) {
 y -= 1600;
 m--;
 d--;
 int ans = 0;
 for (int i = 0; i < y; i++)
  ans += 365 + isleap(i);
 for (int i = 0; i < m; i++)
  ans += month[i] + (i == 1 and isleap(y));
 ans += d;
 return ans;
}
 pair<int, pii> get_year(int num) {
 int y = 0,
  m = 0,
  d = 0;
 while (num >= year_len(y))
  num -= year_len(y), y++;
 while (num >= month_len(m, y))
  num -= month_len(m, y), m++;
 d = num;
 y += 1600;
 m++, d++;
 return MP(d, MP(m, y));
}
 bool check(int st) {
 set<int> can;
 int last_day = get_num(31, 12, 2100);
 for (int i = st; i <= last_day; i++)
  if (block.find(i) == block.end())
   can.insert(i);
 for (auto seg : segs) {
  auto it = can.lower_bound(seg.R);
  if (it == can.end() or *it > seg.L)
   return false;
  can.erase(it);
 }
 return true;
}
 int main() {
 ifstream cin("jenny.in");
 ofstream cout("jenny.out");
 cin >> n;
 for (int i = 0; i < n; i++) {
  string tmp;
  cin >> tmp;
  int d, m, y, len;
  char c;
  cin >> d >> c >> m >> c >> y >> len;
  int num = get_num(d, m, y);
  segs.PB(MP(num, num - len));
  block.insert(num);
 }
 sort(all(segs));
 int lo = get_num(1, 1, 1600),
  hi = get_num(31, 12, 2100);
 if (!check(lo)) {
  cout << "Impossible\n";
  return 0;
 }
 while (hi - lo > 1) {
  int mid = (lo + hi) >> 1;
  if (check(mid))
   lo = mid;
  else
   hi = mid;
 }
 auto dat = get_year(lo);
 cout << dat.L / 10 << dat.L % 10 << '.' << dat.R.L / 10 << dat.R.L % 10 << '.' << dat.R.R << endl;
 return 0;
}