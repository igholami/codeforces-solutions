#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SQ = 320;
 vector<int> r[N], c[N];
unordered_map<int, bool> C[N], R[N];
 int solve(vector<int> *v, unordered_map<int, bool> *is, int SQ)
{
 int ans = 0;
 for (int i=0; i<N; i++)
 {
  if ((int)v[i].size() > SQ)
   continue;
  for (int j=1; j<(int)v[i].size(); j++)
   for (int k=0; k<j; k++)
   {
    int d = abs(v[i][j] - v[i][k]);
    if (i - d >= 0)
    {
     if (is[i-d][v[i][j]] && is[i-d][v[i][k]])
      ans++;
    }
    if (i + d < N && (int)v[i+d].size() > SQ)
    {
     if (is[i+d][v[i][j]] && is[i+d][v[i][k]])
      ans++;
    }
   }
 }
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x, y;
  cin >> x >> y;
  c[x].push_back(y);
  C[x][y] = 1;
  R[y][x] = 1;
 }
 int ans = 0;
 ans += solve(c, C, SQ);
 for (int i=0; i<N; i++)
  if (c[i].size() > SQ)
   for (auto x : c[i])
    r[x].push_back(i);
 ans += solve(r, R, N);
 cout << ans << "\n";
 return 0;
}