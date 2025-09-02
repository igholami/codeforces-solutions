#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int INF = 1e9 + 7;
const int N = 1e5 + 7;
 int ps[2][N];
 int main() {
 int CNT;
 cin >> CNT;
 while (CNT--) {
  int n;
  cin >> n;
  for (int i=0; i<2; i++)
   for (int j=0; j<n; j++)
   {
    int x;
    cin >> x;
    ps[i][j+1] = ps[i][j] + x;
   }
  int ans = INF;
  for (int i=0; i<n; i++)
   ans = min(ans, max(ps[1][i], ps[0][n] - ps[0][i+1]));
  cout << ans << "\n";
 }
 return 0;
}