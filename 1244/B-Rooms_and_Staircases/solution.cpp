#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
  int main() {
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--)
 {
  string s;
  int n;
  cin >> n;
  cin >> s;
  int ans = n;
  for (int i=0; i<n; i++)
   if (s[i] == '1')
   {
    ans = max(ans, 2 * i + 2);
    ans = max(ans, 2 * (n - i));
   }
  cout << ans << "\n";
 }
    return 0;
}