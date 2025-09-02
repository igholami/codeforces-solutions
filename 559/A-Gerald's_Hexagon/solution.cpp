#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 5e3 + 7;
const ll MOD = 1e9 + 7;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      ll a[6];
      for (int i=0; i<6; i++)
          cin >> a[i];
      int ans = 0;
     int c = a[0];
     for (int i=0; i<a[1] + a[2]; i++)
     {
          ans += c;
          ans += c - 1;
          if (i < a[1])
               ans++;
          if (i < a[5])
               ans++;
          if (i < a[1] && i < a[5])
               c++;
          if (i >= a[1] && i >= a[5])
               c--;
     }
      cout << ans << "\n";
      return 0;
}