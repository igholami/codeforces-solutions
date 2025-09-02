#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 string s;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
  for (int i=0; i<=s.length(); i++)
 {
  string t;
   for(int j=0; j<i; j++)
   t.push_back(s[j]);
   t.push_back(' ');
   for (int j=i; j<s.length(); j++)
   t.push_back(s[j]);
    bool palind = 1;
  for (int j=0; j<t.length()/2; j++)
  {
   if (t[j] == ' ')
   {
    t[j] = t[t.length()-j-1];
   }
   else if (t[t.length()-j-1] == ' ')
   {
    t[t.length()-j-1] = t[j];
   }
   else if (t[j] != t[t.length()-j-1])
   {
    palind = 0;
   }
  }
//  cout << t << "\n";
   for (int j=0; j<t.length(); j++)
   if (t[j] == ' ')
    t[j] = 'a';
   if (palind)
  {
   cout << t << "\n";
   return 0;
  }
 }
  cout << "NA\n";
 return 0;
}