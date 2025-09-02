#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e2 + 7;
 ll t[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, x = 0, y = 0;
 cin >> n;
 ll sum = -1;
 for (int i=0; i<n; i++)
 {
  ll tmp = 0;
  bool flag = true;
  for (int j=0; j<n; j++)
  {
   cin >> t[i][j];
   if (t[i][j] == 0)
    x = i, y = j, flag = false;
   tmp += t[i][j];
  }
  if (flag && sum == -1)
   sum = tmp;
 }
 if (n == 1)
 {
  cout << 1 << "\n";
  return 0;
 }
 ll s = 0;
 for (int i=0; i<n; i++)
  s += t[x][i];
 if (s >= sum)
 {
  cout << "-1\n";
  return 0;
 }
 t[x][y] = sum - s;
 for (int i=0; i<n; i++)
 {
  ll tmp1 = 0;
  ll tmp2 = 0;
  for (int j=0; j<n; j++)
   tmp1 += t[i][j], tmp2 += t[j][i];
  if (tmp1 != sum || tmp2 != sum)
  {
   cout << "-1\n";
   return 0;
  }
 }
 ll tmp1 = 0, tmp2 = 0;
 for (int i=0; i<n; i++)
  tmp1 += t[i][i], tmp2 += t[i][n-1-i];
 if (tmp1 != sum || tmp2 != sum)
 {
  cout << "-1\n";
  return 0;
 }
 cout << t[x][y] << "\n";
 return 0;
}