#include <iostream>
#include <algorithm>
#include <set>
#include <vector>
#include <cmath>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 10;
 int main()
{ 
 ll k, n, w;
 cin >> k >> n >> w;
  ll ans = w * (w+1) / 2 * k - n;
  ans = max(ans, 0ll);
 cout << ans;
  cout << "\n";
 return 0;
}