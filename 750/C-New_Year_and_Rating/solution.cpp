#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 
const int N = 2e5+7;
const int INF = 1e9 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int mx = INF;
 int mn = -INF;
 int cur = 0;
 for (int i=0; i<n; i++)
 {
  int th, d;
  cin >> th >> d;
  if (d == 2)
   mx = min(mx, 1900 - cur);
  else
   mn = max(mn, 1900 - cur);
  cur += th;
 }
 if (mn >= mx)
  cout << "Impossible\n";
 else if (mx == INF)
  cout << "Infinity\n";
 else
  cout << mx - 1 + cur << "\n";
 return 0;
}