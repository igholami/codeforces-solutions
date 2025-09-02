#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while (t--)
 {
  int a[26] = {0};
  for (int k=-1; k<=1; k+=2)
  {
   string s;
   cin >> s;
   for (int i=0; i<(int)s.size(); i++)
    a[s[i]-'a'] += k;
  }
  int ans = 0;
  for (int i=0; i<26; i++)
   ans += abs(a[i]);
  cout << ans << "\n";
 }
  return 0;
}