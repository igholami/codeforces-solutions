#include <bits/stdc++.h>
using namespace std;
 string s;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> s;
 int cnt = 0;
 int ans = 0;
 for (int i=0; i<s.length(); i++)
  if (s[i] == '(')
   cnt++;
  else if (cnt)
  {
   cnt--;
   ans += 2;
  }
 cout << ans << "\n";
}