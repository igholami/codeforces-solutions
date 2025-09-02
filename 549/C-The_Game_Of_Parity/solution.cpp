#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 100 + 7;
 int odd, even;
 string s[] = {"Stannis", "Daenerys"};
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n, k;
     cin >> n >> k;
      int p1 = (n - k + 1) / 2;
     int p2 = (n - k) / 2;
      for (int i=0; i<n; i++)
     {
          int t;
          cin >> t;
          if (t & 1)
               odd++;
          else
               even++;
     }
      if (k == n)
     {
          cout << s[!(odd & 1)];
          return 0;
     }
      if (odd <= p2 || (even <= p2 && (k & 1) == 0))
     {
          cout << s[1];
          return 0;
     }
      if (even <= p1 && k & 1)
     {
          cout << s[0];
          return 0;
     }
      if (p1 > p2 && (p2 + 1 < odd || p2 + 1 < even))
     {
          cout << s[0];
          return 0;
     }
      cout << s[1];
     return 0;
}