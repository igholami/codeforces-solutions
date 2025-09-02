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
 const LL INF = 1.5e18;
const int maxn = 1000;
LL comb[maxn][maxn];
vector<int> vec;
int arr[maxn];
int T;
 bool is_lucky(int x) {
 return x == 0 or (x % 10 == 4 or x % 10 == 7) and is_lucky(x / 10);
}
 LL count_by_dig(int x, int c4 = 0, int c7 = 0) {
 if (c4 + c7 == x)
  return is_lucky(c4) or is_lucky(c7);
 LL rem = x - c4 - c7;
 LL cnt = 0;
 for (auto y : vec) if (y + c7 <= x and y >= c4) {
  if ((y & 1) and (x & 1 ^ 1))
   continue;
  cnt += comb[rem / 2][(y - c4) / 2];
  smin(cnt, INF);
 }
 for (auto y : vec) if (y + c4 <= x and y >= c7) {
  if ((y & 1) and (x & 1 ^ 1))
   continue;
  cnt += comb[rem / 2][(y - c7) / 2];
  smin(cnt, INF);
 }
 return min(INF, cnt);
}
 bool go(LL &k, int len, int pos = 0, int c4 = 0, int c7 = 0) {
 if (count_by_dig(len, c4, c7) < k) {
  k -= count_by_dig(len, c4, c7);
  return false;
 }
  if (pos == (len + 1) / 2) {
  cout << "Query #" << T << ": ";
  for (int i = 0; i < len; i++)
   cout << arr[i];
  cout << endl;
  return true;
 }
  int rep = 2 - (pos == len - 1 - pos);
 arr[pos] = arr[len - 1 - pos] = 4;
 if (go(k, len, pos + 1, c4 + rep, c7))
  return true;
 arr[pos] = arr[len - 1 - pos] = 7;
 return go(k, len, pos + 1, c4, c7 + rep);
}
 int solve(int t) {
 T = t;
 LL q;
 cin >> q;
 for (auto len : vec)
  if (len)
   if (go(q, len))
    return 0;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 for (int i = 0; i < maxn; i++) {
  comb[i][0] = 1;
  for (int j = 1; j <= i; j++)
   comb[i][j] = min(INF, comb[i - 1][j] + comb[i - 1][j - 1]);
 }
 for (int i = 1; i < 5e3; i++)
  if (is_lucky(i))
   vec.PB(i);
 int q;
 cin >> q;
 for (int i = 0; i < q; i++)
  solve(i + 1);
 return 0;
}