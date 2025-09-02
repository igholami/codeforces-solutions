#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int L = 21;
const int INF = 1e9 + 7;
 int cost[N];
int dp[L][1<<L];
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
 int n, l = 0;
 cin >> n;
 int best = 0;
 for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
  l = s.size();
  for (int j=0; j<l; j++)
   a[i] += (s[j] - '0') << (l - 1 - j);
  if (i == 0)
   cost[i] = l;
  else
   for (int j=0; j<=l; j++)
    if ((a[i-1] & ((1 << (l-j))-1)) == (a[i] >> j))
    {
     cost[i] = j;
     break;
    }
  best += cost[i];
  //cout << cost[i] << " ";
 }
 //cout << "\n";
 //cout << best << " ";
 memset(dp, 63, sizeof dp);
 dp[0][0] = best;
 for (int i=1; i<n; i++)
 {
  int now = INF;
  for (int j=0; j<=l; j++)
   now = min(now, dp[j][a[i] >> (l-j)] + l - j);
  now -= cost[i];
  //cout << now << " ";
  best = min(best, now);
  for (int j=0; j<=l; j++)
   dp[j][a[i-1] & ((1 << j)-1)] = min(dp[j][a[i-1] & ((1 << j)-1)], now);
 }
 cout << best << "\n";
 return 0;
}