#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 2e5 + 7;
 string s ,t;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n;
     cin >> n;
      cin >> s >> t;
      int l = -1, r = -1;
      for (int i=0; i<n; i++)
          if (s[i] != t[i])
          {
               if (l == -1)
                    l = i;
               r = i;
          }
      if (l == -1)
     {
          cout << (n + 1) * 25 + 1 << "\n";
          return 0;
     }
      if (l == r)
     {
          cout << 2 << "\n";
          return 0;
     }
      int flag1 = 1, flag2 = 1;
     for (int i= l; i < r; i++)
          if (s[i] != t[i+1])
               flag1 = 0;
     for (int i= l; i < r; i++)
          if (s[i+1] != t[i])
               flag2 = 0;
      cout << flag1 + flag2 << "\n";
      return 0;
}