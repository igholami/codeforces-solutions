#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int cnt[N][3];
string s;
int main()
{
 ios::sync_with_stdio(false);
 cin >> s;
 int n = s.length();
 for (int i=0; i<n; i++)
 {
  for (int j=0; j<3; j++)
   cnt[i+1][j] = cnt[i][j];
  cnt[i+1][s[i]-'x']++;
 }
 int q;
 cin >> q;
 while (q--)
 {
  int l, r;
  cin >> l >> r;
  l--;
  bool flag = true;
  for (int i=0; i<3; i++)
  {
   int j = (i+1) % 3;
   if (abs((cnt[r][i] - cnt[l][i]) - (cnt[r][j] - cnt[l][j])) > 1)
    flag = false;
  }
  cout << (flag || r - l < 3 ? "YES\n" : "NO\n");
 }
 return 0;
}