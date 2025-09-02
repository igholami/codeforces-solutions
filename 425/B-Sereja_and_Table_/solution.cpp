#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
 bool t[N][N];
int n, m, k;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> k;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   cin >> t[i][j];
  if (n <= k)
 {
  int ans = k+1;
  for (int mask = 0; mask < 1 << n; mask++)
  {
   int res = 0;
   for (int i=0; i<m; i++)
   {
    int col = 0;
    for (int j=0; j<n; j++)
     if (t[j][i] != ((mask >> j) & 1))
      col++;
    res += min(col, n - col);
   }
   ans = min(ans, res);
  }
  cout << (ans <= k ? ans : -1) << "\n";
  return 0;
 }
  int ans = k + 1;
 for (int i=0; i<n; i++)
 {
  int res = 0;
  for (int j=0; j<n; j++)
  {
   int row = 0;
   for (int k=0; k<m; k++)
    if (t[j][k] != t[i][k])
     row++;
   res += min(row, m - row);
  }
  ans = min(ans, res);
 }
 cout << (ans <= k ? ans : -1) << "\n";
 return 0;
}