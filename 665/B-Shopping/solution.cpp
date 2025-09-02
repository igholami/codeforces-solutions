#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 100 + 7;
const int MOD = 1e9 + 7;
const int INF = 1e9 + 9;
 int a[N];
int n, m, k;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> k;
 for (int i=0; i<k; i++)
  cin >> a[i];
 int ans = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
  {
   int x;
   cin >> x;
   for (int y=0; y<k; y++)
    if (a[y] == x)
    {
     ans += y+1;
     for (int e=y-1; e>=0; e--)
      a[e+1] = a[e];
     a[0] = x;
     break;
    }
  }
 cout << ans << "\n";
  return 0;
}