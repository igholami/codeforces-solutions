#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500;
 ll a;
ll dp[N];
 int main()
{
 ios::sync_with_stdio(false);
  dp[0] = 1;
 dp[1] = 2;
 for (int i=2; i<N; i++)
  dp[i] = dp[i-1] + dp[i-2];
 cin >> a;
 for (int i=0; i+1<N; i++)
  if (dp[i] <= a && dp[i+1] > a)
  {
   cout << i << "\n";
   return 0;
  }
 return 0;
}