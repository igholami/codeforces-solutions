#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 ll p[N], h[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
          cin >> p[i] >> h[i];
      p[n] = 2e9+10;
     ll l = -2e9-10;
     ll ans = 0;
      for (int i=0; i<n; i++)
          if (p[i] - h[i] > l)
          {
               ans++;
               l = p[i];
          }
          else if (p[i] + h[i] < p[i+1])
          {
               ans++;
               l = p[i] + h[i];     
          }
          else 
               l = p[i];
               cout << ans;
      return 0;
}