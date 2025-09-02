#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  string s;
 cin >> s;
 int bad = 1;
 for (int i=1; i<s.size(); i++)
  if (s[i] == '1')
   bad = 0;
 if (s.size() % 2 == 0 && s.size() != 1)
  bad = 0;
 int ans = (int)((s.size()+1) / 2) - bad;
 cout << ans << "\n";
 return 0;
}