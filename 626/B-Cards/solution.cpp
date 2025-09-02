//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 200 + 5;
 int dp[N][N][N];
int n;
string s;
 int main()
{
 ios::sync_with_stdio(false);
  dp[0][0][1] = 1;
 dp[0][1][0] = 1 << 1;
 dp[1][0][0] = 1 << 2;
  for (int cnt = 2; cnt < N; cnt++)
  for (int i=0; i<=cnt; i++)
   for (int j=0; j<=cnt; j++)
   {
    if (i + j > cnt)
     continue;
    int k = cnt - i - j;
    if (i >= 2)
     dp[i][j][k] |= dp[i-1][j][k];
    if (j >= 2)
     dp[i][j][k] |= dp[i][j-1][k];
    if (k >= 2)
     dp[i][j][k] |= dp[i][j][k-1];
    if (i >= 1 && j >= 1)
     dp[i][j][k] |= dp[i-1][j-1][k+1];
    if (i >= 1 && k >= 1)
     dp[i][j][k] |= dp[i-1][j+1][k-1];
    if (k >= 1 && j >= 1)
     dp[i][j][k] |= dp[i+1][j-1][k-1];
   }
 cin >> n >> s;
 int a = 0, b = 0, c = 0;
 for (int i=0; i<n; i++)
  if (s[i] == 'R')
   a++;
  else if (s[i] == 'G')
   b++;
  else
   c++;
 int ans = dp[a][b][c];
 if (ans & 1)
  cout << "B";
 if ((ans >> 1) & 1)
  cout << "G";
 if ((ans >> 2) & 1)
  cout << "R";
 cout << "\n";
 return 0;
}