#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
string s;
string ans;
string t, q;
int main()
{
 ios::sync_with_stdio(false);
 cin >> s;
 int n = s.length();
 for (int i=1; i<1 << n; i++)
 {
  t.clear();
  for (int j=0; j<n; j++)
   if ((i >> j) & 1)
    t.push_back(s[j]);
  q = t;
  reverse(q.begin(), q.end());
  if (t == q & t > ans)
   ans = t;
 }
 cout << ans << "\n";
 return 0;
}