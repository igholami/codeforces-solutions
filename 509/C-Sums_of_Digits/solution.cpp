#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double ld;
  const ll MOD = 1e9 + 7;
const int N = 1000;
 int num[N][N];
int b[N];
int sz[N];
int used[N][N];
 bool solve(int i, int j, int sum)
{
 if (j < 0)
  return false;
  num[i][j] = num[i-1][j];
  bool flag = false;
  if (sum >= num[i][j])
  flag = solve(i, j-1, sum - num[i][j]);
  if (flag)
  return true;
  for (int y=1; num[i][j] + y < 10; y++)
  if (sum >= num[i][j] + y && sum <= num[i][j] + y + 9 * j)
  {
   num[i][j] = num[i][j] + y;
   int t = sum - num[i][j]; 
   for (int x = 0; x < j; x++)
   {
    int dig = min(t , 9);
    num[i][x] = dig;
    t -= dig;
   }
   return true;
  }
 return false;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> b[i];
  for (int i=0; b[0] > 0; i++)
 {
  int dig = min(b[0], 9);
  num[0][i] = dig;
  b[0] -= dig;
  sz[0]++;
 }
  for (int i=1; i<n; i++)
 {
  int osz = sz[i-1];
  int sum = b[i];
  bool flag = solve(i, osz - 1, b[i]);
   if (flag)
  {
   sz[i] = osz;
   continue;
  }
   for (int j=osz + 1; j<N; j++)
   if (9 * j >= sum)
   {
    for (int x=1; x<=9; x++)
     if (9 * j-1 + x >= sum)
     {
      num[i][j-1] = x;
      int t = sum - x;
      for (int y=0; y<j-1; y++)
      {
       int dig = min(9, t);
       num[i][y] = dig;
       t -= dig;
      }
      if (t == 0)
       break;
     }
    sz[i]=j;
    break;
   }
 }
  for (int i=0; i<n; i++)
 {
  bool flag = 0;
  for (int j=N-1; j>=0; j--)
   if (num[i][j] || flag)
   {
    cout << num[i][j];
    flag = 1;
   }
  cout << "\n";
 }
}