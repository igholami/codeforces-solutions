#include <bits/stdc++.h>
using namespace std;
 vector<string> str[2];
string s;
string t;
bool flag = 1;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> s;
 int n = s.length();
 for (int i=0; i<=n; i++)
 {
  if (i ==n || s[i] == ',' || s[i] == ';')
  {
   if (!flag || t.empty() || (t.size() > 1 && t[0] == '0'))
    str[1].push_back(t);
   else
    str[0].push_back(t);
   t.clear();
   flag = true;
   continue;
  }
  if (s[i] < '0' || s[i] > '9')
   flag = false;
  t.push_back(s[i]);
 }
 for (int i=0; i<2; i++)
 {
  if (str[i].empty())
   cout << "-\n";
  else
  {
   cout << "\"";
   for (int j=0; j<str[i].size(); j++)
   {
    cout << str[i][j];
    if (j+1 != str[i].size())
     cout << ",";
   }
   cout << "\"\n";
  }
 }
 return 0;
}