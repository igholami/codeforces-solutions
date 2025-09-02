#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
 const int N = 1e5 + 10;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  ll ans = 0;
 for (int i=0; i<n; i++) 
 {
  ll x1, y1, x2, y2;
  cin >> x1 >> y1 >> x2 >> y2;
  ans += (abs(x1-x2)+1)* (abs(y1-y2)+1);
 }
 cout << ans;
  return 0;
}