#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N = 1e4 + 100;
const ll MOD = 1e9 + 7;
 int a[N];
int dp[N];
int x[N];
ll ans = 0;
int n;
 void rec(int v)
{
 if (v >= x[n+1])
  return;
 dp[2*v] = dp[v] + a[2*v];
 dp[2*v+1] = dp[v] + a[2*v+1];
 rec(2*v);
 rec(2*v+1);
}
 ll solve(int v, int MAX)
{
  if (v >= x[n])
  return MAX - dp[v];
  ll a= solve(2*v, MAX);
 ll b= solve(2*v+1, MAX);
  ans += max(a, b) - min(a, b);
  return min(a, b);
}
 int main()
{
 ios :: sync_with_stdio(false);
  cin >> n;
  x[0] = 1;
 for (int i=1; i<=n+1; i++)
  x[i] = x[i-1] * 2;
  for (int i=2; i<=x[n+1]-1; i++)
  cin >> a[i];
  rec(1);
  int MAX = 0;
 for (int i=1; i<=x[n+1]-1; i++)
 {
  MAX = max(MAX, dp[i]);
//  cout << i << " " << dp[i] << "\n";
 }
  solve(1, MAX);
  cout << ans;
  return 0;
}