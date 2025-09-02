#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstdio>
#include <cstring>
 using namespace std;
 typedef long long ll;
 string s, t;
 int main()
{
 ios :: sync_with_stdio(false);
  cin >> s;
 cin >> t;
  int r = 1;
 for (int i=s.length()-1; i>=0; i--)
 {
  s[i] += r;
  if (s[i] > 'z')
  {
   s[i] ='a';
   r = 1;
  }
  else
   r=0;
 }
  bool flag = 0;
 for (int i=0; i<s.length(); i++)
  if (s[i] != t[i])
   flag = 1;
  if (flag && r == 0)
  cout << s;
 else
  cout << "No such string";
  return 0;
}