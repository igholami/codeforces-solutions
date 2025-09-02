#include <iostream>
 using namespace std;
 typedef long long ll;
 const int N = 20;
 int a[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n, l, r, x;
     cin >> n >> l >> r >> x;
      for (int i=0; i<n; i++)
          cin >> a[i];
      int ans = 0;
     for (int i=0; i < 1 << n; i++)
     {
          int sum = 0;
          int mn = 1e9;
          int mx = 0;
          int cnt = 0;
           int t = i;
          for (int j=0; j<n; j++)
          {
               if (t & 1)
               {
                    sum += a[j];
                    mn = min(mn, a[j]);
                    mx = max(mx, a[j]);
                    cnt++;
               }
               t >>= 1;
          }
           if (cnt >=2 && sum >= l && sum <= r && mx - mn >= x)
               ans++;
     }
      cout << ans;
      return 0;
}