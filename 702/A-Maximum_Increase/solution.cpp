#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int prv = 0, sz = 0, ans = 0;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  if (x > prv)
   prv = x, sz++, ans = max(ans, sz);
  else
   prv = x, sz = 1, ans = max(ans, sz);
 }
 cout << ans << "\n";
 return 0;
}