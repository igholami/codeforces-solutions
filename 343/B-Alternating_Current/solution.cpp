#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
char st[N];
int t = 0;
string s;
int main()
{
 ios::sync_with_stdio(false);
 cin >> s;
 for (int i=0; i<(int)s.size(); i++)
 {
  if (t > 0 && st[t-1] == s[i])
   t--;
  else
   st[t++] = s[i];
 }
 if (t > 0)
  cout << "No\n";
 else
  cout << "Yes\n";
 return 0;
}