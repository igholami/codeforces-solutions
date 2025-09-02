#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 2e5 + 7;
 string s;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  cin >> s;
  int ans = 26 + 25 * s.length();
  cout << ans << "\n";
   return 0;
}