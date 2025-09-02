#include <bits/stdc++.h>
using namespace std;
const int N = 100 + 7;
string s[N];
string t = "RGBYW";
int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  for (int j=0; j<t.size(); j++)
   if (s[i][0] == t[j])
   {
    s[i][0] = 'A' + j;
    break;
   }
 }
 int ans = 10;
 for (int mask = 0; mask < 1 << 10; mask++)
 {
  bool flag = true;
  for (int i=0; i<n; i++)
   for (int j=0; j<i; j++)
    if (s[i] != s[j])
    {
     bool ok = false;
     if (s[i][0] != s[j][0] && (((mask >> (s[i][0]-'A')) & 1) || ((mask >> (s[j][0]-'A')) & 1)))
      ok = true;
     if (s[i][1] != s[j][1] && (((mask >> (s[i][1]-'1'+5)) & 1) || ((mask >> (s[j][1]-'1'+5)) & 1)))
      ok = true;
     if (!ok)
      flag = false;
    }
  if (flag)
   ans = min(ans, __builtin_popcount(mask));
 }
 cout << ans << "\n";
 return 0;
}