#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 2e5 + 7;
 int a[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
     {
          cin >> a[i];
          a[i] += i;
     }
      sort(a, a+n);
      for (int i=0; i<n; i++)
          a[i] -= i;
      for (int i=1; i<n; i++)
          if (a[i] < a[i-1])
          {
               cout << ":(\n";
               return 0;
          }
      for (int i=0; i<n; i++)
          cout << a[i] << " ";
     cout << "\n";
}