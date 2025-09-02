#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int prv = -1;
 string s;
 cin >> s;
 int ans = 1;
 for (int i=0; i<=(int)s.size(); i++)
  if (i == (int)s.size() || s[i] == 'A' || s[i] == 'E' || s[i] == 'U' || s[i] == 'O' || s[i] == 'I' || s[i] == 'Y')
   ans = max(ans, i - prv), prv = i;
 cout << ans << "\n";
  return 0;
}