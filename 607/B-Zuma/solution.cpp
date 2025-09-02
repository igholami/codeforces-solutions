#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e2 + 7;
const int INF = 1e9 + 7;
int n;
int a[N];
int dp[N][N];
int len[N][N];
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<n; i++)
  dp[i][i] = 1;
 for (int l=2; l<=n; l++)
  for (int i=0; i+l-1<n; i++)
  {
   int j = i + l - 1;
   dp[i][j] = INF;
   for (int k=i; k<=j; k++)
    if (a[k] == a[j])
    {
     int val = (k >= j-1);
     if (k + 1 <= j - 1)
      val += dp[k+1][j-1];
     if (k > i)
      val += dp[i][k-1];
     dp[i][j] = min(dp[i][j], val);
    }
  }
 cout << dp[0][n-1] << "\n";
 return 0;
}