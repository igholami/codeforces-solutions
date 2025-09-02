#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  string t, s;
 cin >> t;
 int pos = t.size();
 for (int i=0; i<(int)t.size(); i++)
  if (t[i] == '.')
   pos= i;
 while ((int)t.size() > pos && (t.back() == '0' || t.back() == '.'))
  t.pop_back();
 bool flag = false;
 for (int i=0; i<(int)t.size(); i++)
  if (t[i] != '.')
  {
   if (t[i] != '0' || flag)
   {
    s.push_back(t[i]);
    flag = true;
   }
  }
  else
  {
   if (s.empty())
    s.push_back('0');
   s.push_back('.');
   flag = true;
  }
 int dot = s.size();
 for (int i=0; i<(int)s.size(); i++)
  if (s[i] == '.')
   dot = i;
 int dis = 1;
 for (int i=0; i<(int)s.size(); i++)
  if (s[i] != '0' && s[i] != '.')
  {
   dis = dot - i;
   break;
  }
 while ((int)s.size() && (s.back() == '0' || s.back() == '.'))
  s.pop_back();
 int cnt = 0;
 for (int i=0; i<(int)s.size(); i++)
  if (s[i] != '.')
   if (cnt || s[i] != '0')
   {
    if (cnt == 1)
     cout << ".";
    cout << s[i];
    cnt++;
   }
 if (cnt == 0)
 {
  cout << "0\n";
  return 0;
 }
 if (dis > 0)
  dis--;
 if (dis != 0)
  cout << "E" << dis;
 cout << "\n";
 return 0;
}