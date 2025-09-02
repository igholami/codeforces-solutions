#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll INF = 1e17 + 7;
const int N = 2e5 + 7;
 int a[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n, m;
     cin >> n >> m;
      for (int i=0; i<n; i++)
          a[i] = i + 1;
      int mx = 0;
      do
     {
          int sum = 0;
          for (int i=0; i<n; i++)
               for (int j=i; j<n; j++)
               {
                    int mn = n + 100;
                    for (int k=i; k<=j; k++)
                         mn = min(mn, a[k]);
                    sum += mn;
               }
          mx = max(mx, sum);
     }while (next_permutation(a, a+n));
      int t = 0;
     do
     {
          int sum = 0;
          for (int i=0; i<n; i++)
               for (int j=i; j<n; j++)
               {
                    int mn = n + 100;
                    for (int k=i; k<=j; k++)
                         mn = min(mn, a[k]);
                    sum += mn;
               }
          if (sum == mx)
          {
               t++;
               if (m == t)
               {
                    for (int i=0; i<n; i++)
                         cout << a[i] << " ";
                    cout << "\n";
                    return 0;
               }
          }
     }while (next_permutation(a, a+n));
      return 0;
}