#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 50 + 7;
 string s[N];
int dr[] = {0, 0, 1, -1};
int dc[] = {-1, 1, 0, 0};
int n, m;
int ind[4];
 bool valid(int r, int c)
{
 return r >= 0 && r < n && c >= 0 && c < m && s[r][c] != '#';
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 string t;
 cin >> t;
  for (int i=0; i<4; i++)
  ind[i] = i;
 int rr, cc;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (s[i][j] == 'S')
    rr = i, cc = j;
 int ans = 0;
 do {
  int r = rr, c = cc;
  bool ok = false;
  for (int i=0; i<(int)t.size(); i++)
  {
   int R = r + dr[ind[t[i]-'0']];
   int C = c + dc[ind[t[i]-'0']];
   if (!valid(R, C))
    break;
   if (s[R][C] == 'E')
   {
    ok = true;
    break;
   }
   r = R, c = C;
  }
  if (ok)
   ans++;
   } while(next_permutation(ind, ind+4));
 cout << ans << "\n";
  return 0;
}