#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  string s;
 cin >> s;
 bool flag = false;
 for (int i=0; i<s.size(); i++)
  if (s[i] != 'a')
  {
   flag = true;
   for (int j=i; j<s.size(); j++)
    if (s[j] != 'a')
     s[j]--;
    else
     break;
   break;
  }
 if (!flag)
  s[s.size()-1] = 'z';
 cout << s << "\n";
 return 0;
}