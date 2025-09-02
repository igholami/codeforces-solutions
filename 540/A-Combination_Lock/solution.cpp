#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
const ll INF = 2e9 + 7;
const ll MOD = 1e9 + 7;
 string s, t;
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
 cin >> s;
 cin >> t;
  ll ans = 0;
  for (int i=0; i<n; i++)
 {
  int a = s[i] - '0';
  int b = t[i] - '0';
   int c = abs(b - a);
   ans += min(c, 10-c);
 }
  cout << ans;
  return 0;
}