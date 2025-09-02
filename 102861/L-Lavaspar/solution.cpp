#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 45;
 string s[N];
set<int> st[N][N];
int dr[] = {0, 1, 1, 1};
int dc[] = {1, 0, 1, -1};
 int main() {
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 int q;
 cin >> q;
 for (int ii=0; ii<q; ii++)
 {
  string t;
  cin >> t;
  sort(t.begin(), t.end());
  int l = t.size();
  for (int i=0; i<n; i++)
   for (int j=0; j<m; j++)
    for (int k=0; k<4; k++)
    {
     string tmp = "";
     {
      int r = i;
      int c = j;
      for (int o=0; o<l; o++) {
       if (r >= 0 && c >= 0 && r < n && c < m)
        tmp.push_back(s[r][c]);
       r += dr[k];
       c += dc[k];
      }
     }
     sort(tmp.begin(), tmp.end());
     if (tmp == t)
     {
      int r = i;
      int c = j;
      for (int o=0; o<l; o++) {
       if (r >= 0 && c >= 0 && r < n && c < m)
        st[r][c].insert(ii);
       r += dr[k];
       c += dc[k];
      }
     }
     }
 }
 int ans = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (st[i][j].size() >= 2)
    ans ++;
 cout << ans << "\n";
     return 0;
}