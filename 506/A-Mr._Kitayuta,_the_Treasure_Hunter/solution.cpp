#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 30000 + 2;
const int M = 1000;
 int dp[N][M];
int Max;
int t[N];
bool mark[N][M];
int c;
 int solve(int v, int l)
{
 //cout << v << " " << l << "\n";
  if (v > Max)
  return 0;
  if (mark[v][l + c])
  return dp[v][l + c];
   int out = solve(v+l+1, l+1);
 out = max(out ,solve(v+l, l));
  if (l > 1)
  out = max(out ,solve(v+l-1, l-1));
  out += t[v];
  mark[v][l + c] = 1;
  return dp[v][l + c] = out;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, d;
 cin >> n >> d;
   for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  t[x]++;
  Max = x;
 }
  c = 500 - d;
  cout << solve(d, d) << "\n";
  return 0;
}