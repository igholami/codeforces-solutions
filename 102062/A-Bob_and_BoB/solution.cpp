#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  int t; cin >> t;
 while(t--)
 {
  int n, a, b, c, d;
  cin >> n >> a >> b >> c >> d;
  if (2 * (a + b + c + d) >= n + 1)
   cout << "Yes";
  else
   cout << "No";
  cout << "\n";
 }
    return 0;
}