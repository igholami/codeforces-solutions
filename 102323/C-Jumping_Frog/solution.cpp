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
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 int solve(int t) {
 int n, d;
 string s;
 cin >> n >> d
  >> s;
 int pos = 0,
  ans = 0;
 while (pos != n - 1)
  for (int i = min(n - 1, pos + d + 1); i >= pos; i--)
   if (i == pos) {
    ans = 0;
    goto hell;
   }
   else if (s[i] == '.')
    pos = i, ans++;
hell:
 cout << "Day #" << t << '\n'
  << n << ' ' << d << '\n'
  << s << '\n'
  << ans << '\n'
  << '\n';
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