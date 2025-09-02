#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e6 + 7;
 ll a[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
          cin >> a[i];
           for (int i=0; i<n; i++)
     {
          ll mn = 3 * MOD;
          if (i > 0)
               mn = min(mn, a[i] - a[i-1]);
          if (i+1 < n)
               mn = min(mn, a[i+1] - a[i]);
           cout << mn << " ";
           ll mx = 0;
           mx = max(mx, a[i] - a[0]);
          mx = max(mx, a[n-1] - a[i]);
           cout << mx << "\n";
     }
      return 0;
}