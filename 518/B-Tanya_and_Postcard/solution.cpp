#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstdio>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 2e5+100;
 string s, t;
 int x[26][2];
bool flag[N];
 bool isup(char t)
{
 return t >= 'A' && t <= 'Z';
}
 int main()
{
 ios :: sync_with_stdio(false);
  cin >> s;
 cin >> t;
  for (int i=0; i<t.length(); i++)
  if (isup(t[i]))
   x[t[i]-'A'][1] ++;
  else
   x[t[i]-'a'][0] ++;
  int a=0, b=0;
  for (int i=0; i<s.length(); i++)
  if (isup(s[i]))
  {
   if (x[s[i]-'A'][1])
   {
    a++;
    x[s[i]-'A'][1]--;
    flag[i] = 1;
   }
  }
  else
  {
   if (x[s[i]-'a'][0])
   {
    a++;
    x[s[i]-'a'][0]--;
    flag[i] = 1;
   }
  }
  for (int i=0; i<s.length(); i++)
  if (!flag[i])
   if (isup(s[i]))
   {
    if (x[s[i]-'A'][0])
    {
     b++;
     x[s[i]-'A'][0]--;
    }
   }
   else
   {
    if (x[s[i]-'a'][1])
    {
     b++;
     x[s[i]-'a'][1]--;
    }
   }
  cout << a << " " << b << "\n";
  return 0;
}