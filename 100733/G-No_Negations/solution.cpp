#include <bits/stdc++.h>
 using namespace std;
 string s, ans;
 int main()
{
 cin >> s;
  bool p = 0;
  for (int i=0; i<s.length(); i++)
 {
  if (s[i] == '[')
   p ^= 1;
   if (s[i] == '[')
   ans.push_back('(');
  else if (s[i] == ']')
   ans.push_back(')');
  else
   if (p)
   {
    if (s[i] == '*')
     ans.push_back('+');
    else if (s[i] == '+')
     ans.push_back('*');
    else if (s[i] >= 'a' && s[i] <= 'z')
     ans.push_back(s[i] - 'a' + 'A');
    else if (s[i] >= 'A' && s[i] <= 'Z')
     ans.push_back(s[i] - 'A' + 'a');
    else
     ans.push_back(s[i]);
   }
   else
    ans.push_back(s[i]);
   if (s[i] == ']')
   p ^= 1;
 }
  cout << ans << "\n";
}