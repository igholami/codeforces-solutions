//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef unsigned long long int ULL;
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
 ULL gets(ULL st, ULL en) {
 if (en < st) return 0;
 ULL x = en - st + 1;
 ULL y = st + en;
 return (x & 1) ? y / 2 * x : x / 2 * y;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 LL n, a[3];
 for (int i = 0; i < 3; i++)
  cin >> a[i];
 cin >> n;
 sort(a, a + 3);
 LL fact;
 if (a[0] == a[2]) fact = 6;
 else if (a[0] == a[1] or a[1] == a[2]) fact = 2;
 else fact = 1;
 ULL ans = 0;
 if (n & 1) {
  ans = gets(1, n / 2);
  if (fact == 1)
   ans <<= 1;
  if (fact == 6)
   if (n % 3 == 0) n /= 3;
   else ans /= 3;
  ans *= n;
 }
 else {
  ans = gets(2, n / 2);
  if (fact == 1) {
   ans <<= 1;
   ans += n - 2;
  }
  else
   ans += n / 2 - 1;
  if (fact == 6)
   if (n % 3 == 0) n /= 3;
   else ans /= 3;
  ans *= n;
 }
 cout << ans << '\n';
 return 0;
}