#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e6 + 7;
 ll a[N];
ll dp[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
     {
          int t;
          cin >> t;
          a[t]++;
          dp[t]++;
     }
      for (int i=1; i<N; i++)
          for (int j=2*i; j<N; j+=i)
               dp[j] = max(dp[j], dp[i] + a[j]);
      ll ans = 0;
     for (int i=1; i<N; i++)
          ans = max(ans, dp[i]);
      cout << ans << "\n";
      return 0;
}