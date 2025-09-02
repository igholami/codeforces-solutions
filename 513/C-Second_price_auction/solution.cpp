#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll INF = 1e17 + 7;
const int N = 7;
const int M = 1e4 + 7;
 int l[N], r[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n;
     cin >> n;
      ld ans = 0;
      for (int i=0; i<n; i++)
          cin >> l[i] >> r[i];
      for (int j=0; j<M; j++)
          for (int k=0; k<n; k++)
          {
               ld prob = 1;
               if (j >= r[k])
                    prob = 0;
               else if (j < l[k]);
               else
                    prob *= (r[k] - j) / ld(r[k] - l[k] + 1);
                         ld prob2 = 1;
               ld prob3 = 1;
                for (int t=0; t<n; t++)
                    if (k != t)
                    {
                         if (j > r[t]);
                         else if (j < l[t])
                         {
                              prob2 *= 0;
                              prob3 *= 0;
                         }
                         else
                         {
                              prob2 *= ld(j - l[t] + 1) / ld(r[t] - l[t] + 1);
                              prob3 *= ld(j - l[t]) / ld(r[t] - l[t] + 1);
                         }
                    }
                ans += ld(prob2 - prob3) * prob * ld(j);
          }
      for (int i=0; i<M; i++)
          for (int j=1; j < 1 << n; j++)
               if (__builtin_popcount(j) >= 2)
               {
                    ld prob = 1;
                    int t = j;
                    for (int k=0; k<n; k++)
                    {
                         if (t & 1)
                         {
                              prob *= ld(i >= l[k] && i <= r[k]) / ld(r[k] - l[k] + 1);
                         }
                         else
                         {
                              if (i > r[k]);
                              else if (i < l[k])
                                   prob *= 0;
                              else
                                   prob *= ld(i - l[k]) / ld(r[k] - l[k] + 1);
                         }
                         t >>= 1;
                    }
                     ans += prob * i;
               }
       cout.precision(15);
     cout << fixed << ans << "\n";
      return 0;
}