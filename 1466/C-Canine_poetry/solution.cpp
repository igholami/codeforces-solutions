#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int dp[N][2][2];
 int main() {
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--) {
  string s;
  cin >> s;
  int n = s.size();;
  for (int i=0; i<n; i++) {
   memset(dp[i+1], 31, sizeof dp[i+1]);
   for (int x=0; x<2; x++)
    for (int y=0; y<2; y++)
     for (int k=0; k<2; k++)
     {
      if ((y && k && i > 0 && s[i] == s[i-1]) || (x && k && i > 1 && s[i] == s[i-2]))
       continue;
      dp[i+1][y][k] = min(dp[i+1][y][k], dp[i][x][y] + (k == 0));
     }
  }
  cout << min(min(dp[n][0][0], dp[n][0][1]) , min(dp[n][1][0], dp[n][1][1])) << "\n";
  }
   return 0;
}