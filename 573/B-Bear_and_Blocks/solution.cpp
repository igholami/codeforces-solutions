#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
 int a[N];
int dp[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> a[i];
  int dis = 0;
 for (int i=0; i<n; i++)
 {
  dis++;
  dis = min(dis, a[i]);
  dp[i] = dis;
 }
  dis = 0;
 for (int i=n-1; i>=0; i--)
 {
  dis++;
  dis = min(dis, a[i]);
  dp[i] = min(dp[i], dis);
 }
  int mx = 0;
 for (int i=0; i<n; i++)
  mx = max(mx, dp[i]);
  cout << mx << "\n";
}