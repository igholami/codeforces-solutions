#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int INF = 1e9 + 7;
 int mx[2], mn[2];
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=0; i<2; i++)
 {
  mx[i] = -INF;
  mn[i] = INF;
  int n;
  cin >> n;
  for (int j=0; j<n; j++)
  {
   int l, r;
   cin >> l >> r;
   mx[i] = max(mx[i], l);
   mn[i] = min(mn[i], r);
  }
 }
 cout << max(0, max(mx[0] - mn[1], mx[1] - mn[0])) << "\n";
  return 0;
}