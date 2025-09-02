#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
const int INF = 1e9 + 7;
 int cnt[N][6];
 int perm[6][3] = {
 {0, 1, 2},
 {0, 2, 1},
 {1, 0, 2},
 {1, 2, 0},
 {2, 0, 1},
 {2, 1, 0}
};
  int main() {
 int n, m;
 string s;
 cin >> n >> m;
 cin >> s;
 for (int i=0; i<n; i++)
  for (int j=0; j<6; j++)
   cnt[i+1][j] = cnt[i][j] + (s[i]-'a' != perm[j][i%3]);
 while(m--)
 {
  int l, r;
  cin >> l >> r;
  l--;
  int mn = INF;
  for (int i=0; i<6; i++)
   mn = min(mn, cnt[r][i] - cnt[l][i]);
  cout << mn << "\n";
 }
 return 0;
}