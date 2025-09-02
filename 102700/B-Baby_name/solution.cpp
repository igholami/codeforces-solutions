#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<long, long> pll;
 #define rank r1
#define X first
#define Y second
 const int N = 2e5 + 7;
const int LG = 20 + 1;
 int rank[LG][N];
pair<pii, int> tmp[N];
 int max_suffix(string s) {
 int n = s.length();
  for (int i = 0; i < n; i++)
  rank[0][i] = s[i];
 for (int i = 1; i < LG; i++)
 {
  for (int j = 0; j < n; j++)
   if (j + (1 << (i - 1)) < n)
    tmp[j] = {{rank[i-1][j], rank[i-1][j + (1 << (i - 1))]}, j};
   else
    tmp[j] = {{rank[i-1][j], -1}, j};
  sort(tmp, tmp + n);
  for (int j = 0; j < n; j++)
   if (j != 0 && tmp[j].X == tmp[j-1].X)
    rank[i][tmp[j].Y] = rank[i][tmp[j-1].Y];
   else
    rank[i][tmp[j].Y] = j+1;
 }
 return tmp[n-1].Y;
}
  int main() {
 ios::sync_with_stdio(false);
  string s, t;
 cin >> s >> t;
  int is = max_suffix(s);
 int it = max_suffix(t);
  string res = "";
 do {
  res.push_back(s[is++]);
 } while (is < s.size() && s[is] >= t[it]);
 while (it < t.size()) {
  res.push_back(t[it++]);
 }
 cout << res << "\n";
   return 0;
}