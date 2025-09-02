#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e5 + 7;
 string s;
int a[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      cin >> s;
      int n = s.length();
      int max = -1;
     int ind = n;
     a[n] = n;
      for (int i=n-1; i>=0; i--)
     {
          if (s[i]-'a' >= max)
          {
               max = s[i]-'a';
               ind = i;
          }
          a[i] = ind;
     }
      int point = 0;
      while (point < n)
     {
          point = a[point];
          cout << s[point];
          point++;
     }
      return 0;
}