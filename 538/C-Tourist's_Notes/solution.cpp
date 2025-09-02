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
 ll d[N], h[N];
 int main()
{
 ios :: sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++) 
  cin >> d[i] >> h[i];
  ll H = max(h[0] + (d[0] - 1), h[m-1] + n-d[m-1]);
  for (int i=0; i+1 < m; i++)
 {
  int cnt = abs(h[i] - h[i+1]);
   if (cnt > d[i+1] - d[i])
  {
   cout << "IMPOSSIBLE\n";
   return 0;
  }
   H = max(H, (d[i+1] - d[i] - cnt) / 2 + max(h[i], h[i+1]));
 }
  cout << H;
  return 0;
}