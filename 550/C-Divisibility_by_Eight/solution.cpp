#include <iostream>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 string s;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      cin >> s;
     int n = s.length();
      for (int i=0; i<n; i++)
     {
          if ((s[i]-'0') % 8 == 0)
          {
               cout << "YES\n";
               cout << s[i] << "\n";
               return 0;
          }
          if (s[i] != '0')
               for (int j=i+1; j<n; j++)
               {
                    if (((s[i]-'0') * 10 + (s[j]-'0'))% 8 == 0)
                    {
                         cout << "YES\n";
                         cout << s[i] << s[j] << "\n";
                         return 0;
                    }
                    for (int k=j+1; k<n; k++)
                         if (((s[i]-'0') * 100 + (s[j]-'0') * 10 + (s[k]-'0'))% 8 == 0)
                         {
                              cout << "YES\n";
                              cout << s[i] << s[j] << s[k] << "\n";
                              return 0;
                         }
               }
     }
     cout << "NO";
     return 0;
}