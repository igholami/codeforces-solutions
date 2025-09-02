#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 bool mark[N];
int c[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> c[i];
 ll ans = 0, sum = 0;
 for (int i=0; i<n; i++)
 {
  ans += 1LL * c[i] * c[(i + 1) % n];
  sum += c[i];
 }
 for (int i=0; i<m; i++)
 {
  int x;
  cin >> x;
  x--;
  int y = (x - 1 + n) % n;
  int z = (x + 1) % n;
  ll tmp = sum - c[x];
  if (!mark[y])
   tmp -= c[y];
  if (!mark[z])
   tmp -= c[z];
  ans += 1LL * tmp * c[x];
  sum -= c[x];
  mark[x] = 1;
 }
 cout << ans << "\n";
 return 0;
}