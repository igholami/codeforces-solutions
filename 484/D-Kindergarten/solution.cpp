#include <iostream>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 100;
 ll dp[N];
 int main()
{
 int n;
 cin >> n;
     ll t;
    cin >> t;
  ll Min = t;
 int Minpoint = 1;
 ll Max = t;
 int Maxpoint = 1;
  dp[0]=0;
  for (int i=2; i<=n; i++)
 {
  ll t;
  cin >> t;
   if (t > Min && t < Max)
  {
   if (Maxpoint > Minpoint)
   {
                if (dp[Maxpoint-1] + Max - t >  dp[i-1])
                {
                    dp[i] = dp[Maxpoint-1] + Max - t;
                    Minpoint = i;
                    Min = t;
                }
                else
                {
                    dp[i] = dp[i-1];
                    Minpoint = i;
                    Min = t;
                    Maxpoint = i;
                    Max = t;
                }
    }
   else
   {
                if (dp[Minpoint-1] + t - Min >  dp[i-1])
                {
                    dp[i] = dp[Minpoint-1] + t - Min;
                    Maxpoint = i;
                    Max = t;
                }
                else
                {
                    dp[i] = dp[i-1];
                    Minpoint = i;
                    Min = t;
                    Maxpoint = i;
                    Max = t;
                }
   }
  }
  else
  {
            if (t <= Min)
            {
                Min = t;
                Minpoint = i;
                dp[i] = dp[Maxpoint - 1] + Max - Min;
            }
            if (t >= Max)
            {
                Max = t;
                Maxpoint = i;
                dp[i] = dp[Minpoint - 1] + Max - Min;
            }
  }
 }
  cout << dp[n];
  }