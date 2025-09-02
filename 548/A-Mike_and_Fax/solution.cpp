#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 100;
 string s;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      cin >> s;
     int n = s.length();
     int k;
     cin >> k;
      if (n % k != 0)
     {
          cout << "NO\n";
          return 0;
     }
      int sz = n / k;
      for (int i=0; i<k; i++)
          for (int j=0; j<sz/2; j++)
               if (s[j + sz * i] != s[ sz - 1 - j + sz * i])
               {
                    cout << "NO\n";
                    return 0;
               }
      cout << "YES\n";
     return 0;
}