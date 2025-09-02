#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 for (int _ = 0; _ < t; _++)
 {
  ll d, x;
  cin >> d >> x;
  ll cur = 0;
  int ans = d + 1;
  for (int i=d; i >= 0; i--)
  {
   if (cur == x)
   {
    ans = d - i;
    break;
   }
   else if (cur > x)
    cur -= 1LL << i;
   else
    cur += 1LL << i;
  }
  cout << "Case " << _ + 1 << ": ";
  if (cur == x)
   cout << "YES " << ans << "\n";
  else
   cout << "NO\n";
 }
    return 0;
}