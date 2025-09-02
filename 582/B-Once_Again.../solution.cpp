#include <bits/stdc++.h>
using namespace std;
const int N = 100 + 7;
const int M = 300 + 7;
int a[N];
int lis[N][N];
int tab[M][M];
int dp[M][M];
int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 int n, t;
 cin >> n >> t;
 for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<n; i++)
 {
  lis[i][i] = 1;
  for (int j=i+1; j<n; j++)
   for (int k=i; k<j; k++)
    if (a[j] >= a[k] && a[j] >= a[i])
     lis[i][j] = max(lis[i][j], lis[i][k] + 1);
 }
  for (int i=0; i<n; i++)
  for (int j=i; j<n; j++)
   tab[a[i]][a[j]] = max(tab[a[i]][a[j]], lis[i][j]);
  /*for (int i=1; i<=4; i++)
 {
  for (int j=1; j<=4; j++)
   cout << tab[i][j] << " ";
  cout << "\n";
 }*/
  for (int i=1; i<M; i++)
 {
  for (int j=0; j<M; j++)
   for (int k=0; k<=j; k++)
    dp[i][j] = max(dp[i][j], dp[i-1][k] + tab[k][j]);
  for (int j=1; j<M; j++)
   dp[i][j] = max(dp[i][j], dp[i][j-1]);
 }
  int lst = min(M - 1, t);
 int mx = 0;
 for (int i=0; i<M; i++)
  mx = max(mx, tab[i][i]);
 int ans = 0;
 for (int i=0; i<M; i++)
  ans = max(ans, dp[lst][i]);
 ans += mx * (t - lst);
 cout << ans << "\n";
}