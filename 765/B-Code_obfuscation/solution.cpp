#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 bool mark[26];
 int main()
{
 ios::sync_with_stdio(false);
  string s;
 cin >> s;
 int pos = 0;
 for (int i=0; i<(int)s.size(); i++)
 {
  if (!mark[s[i]-'a'])
  {
   if (s[i] - 'a' != pos)
   {
    cout << "NO\n";
    return 0;
   }
   mark[s[i]-'a'] = true;
   pos++;
  }
 }
 cout << "YES\n";
 return 0;
}