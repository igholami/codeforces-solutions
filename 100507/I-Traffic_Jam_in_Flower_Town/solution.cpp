#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
 #define X first
#define Y second;
 string s, t;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s >> t;
 int p = 0, q = 0;
 int ans = 0;
 while (p < s.size() && q < t.size())
 {
  if (s[p] != 'L' && t[q] != 'L')
   ans++, p++, q++;
  else if (s[p] == 'L' && t[q] == 'L')
   ans++, p++, q++;
  else if (s[p] == 'L')
   ans++, q++;
  else
   ans++, p++;
 }
 ans += (int)s.size() - p;
 ans += (int)t.size() - q;
 cout << ans << "\n";
 return 0;
}