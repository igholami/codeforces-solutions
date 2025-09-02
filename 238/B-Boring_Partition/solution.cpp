#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 9;
const int N = 1e5 + 7;
 int a[N], x[N], ans;
pair<int, int> p[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n, t;
     cin >> n >> t;
      for (int i=0; i<n; i++)
     {
          cin >> p[i].first;
          p[i].second = i;
     }
      sort(p, p+n);
      for (int i=0; i<n; i++)
          a[i] = p[i].first;
      int ans = (a[n-2] + a[n-1]) - (a[0] + a[1]), ind = -1;
       for (int i=n-2; i>=0; i--)
     {
          int mx = max(a[n-1] + a[n-2], a[n-1] + a[i] + t);
           int mn;
           if (i == 0)
               mn = min(a[1] + a[2], a[0] + a[1] + t);
          else
          if (i == 1)
               mn = min(a[0] + a[2], a[0] + a[1] + t);
          else
          {
               mn = min(a[1] + a[2], a[0] + a[1] + t);
               mn = min(mn, a[0] + a[i+1]); 
          }
           if (mx - mn < ans)
          {
               ans = mx - mn;
               ind = i;
          }
     }
      cout << ans << "\n";
      if (ind == 0)
          x[p[0].second] = 2;
     else
          x[p[0].second] = 1;
      for (int i=1; i<=ind; i++)
          x[p[i].second] = 2;
      for (int i=ind+1; i<n; i++)
          x[p[i].second] = 1;
      for (int i=0; i<n; i++)
          cout << x[i] << " ";
      return 0;
}