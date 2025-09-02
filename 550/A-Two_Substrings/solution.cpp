#include <iostream>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 string s;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int pos1=-1 , pos2=-1;
      cin >> s;
     int n =s.length();
      for (int i=0; i+1<n; i++)
          if (s[i] == 'A' && s[i+1] == 'B')
          {
               pos1 = i;
               break;
          }
      for (int i=0; i+1<n; i++)
          if (s[i] == 'B' && s[i+1] == 'A')
          {
               pos2 = i;
               break;
          }
      if (pos1 == -1 || pos2 == -1)
     {
          cout << "NO";
          return 0;
     }
      for (int i=0; i+1<n; i++)
          if (s[i] == 'A' && s[i+1] == 'B' && i != pos2+1 && i+1 != pos2)
          {
               cout << "YES";
               return 0;
          }
      for (int i=0; i+1<n; i++)
          if (s[i] == 'B' && s[i+1] == 'A' && i != pos1+1 && i+1 != pos1)
          {
               cout << "YES";
               return 0;
          }
      cout << "NO";
      return 0;
}