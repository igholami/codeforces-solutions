#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
const ll inf = 2e9 + 7;
const ll MOD = 1e9 + 7;
 int main()
{
 ios :: sync_with_stdio(false);
  ll v1, v2, d, t;
 cin >> v1 >> v2 >> t >> d;
  ll ans = 0;
  for (int i=0; i<t; i++)
 {
  ll rem = t - i - 2;
  ans += v1;
  v1 += d;
  v1 = min(v1, v2 + rem * d);
 }
  cout << ans;
  return 0;
}