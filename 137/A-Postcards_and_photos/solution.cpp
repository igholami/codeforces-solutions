#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 int cnt = 0, ans = 0;
 for (int i=0; i<(int)s.size(); i++)
 {
  cnt++;
  if (cnt == 5 || i+1 == (int)s.size() || s[i] != s[i+1])
   ans++, cnt = 0;
 }
 cout << ans << "\n";
 return 0;
}