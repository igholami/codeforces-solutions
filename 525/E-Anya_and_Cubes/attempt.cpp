#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 30;
const int INF = 1e8;
const int fact = 100;
const int MAX = 1e16 + 100;
 int n, k;
ll f[fact], a[N];
ll s;
ll ans = 0;
 void rec(int x, int sum, int k)
{
 if (sum == s)
 {
  ans ++;
  return;
 }
 if (n == x)
 {
  return;
 }
  if (f[a[x]] != 0 && sum + f[a[x]] <= s && k > 0)
  rec(x+1, sum+f[a[x]], k-1);
 if (sum + a[x] <= s)
  rec(x+1, sum+a[x], k);
 rec(x+1, sum, k);
}
  int main()
{
 ios :: sync_with_stdio(false);
  f[0] = 1;
 for (int i=1; f[i-1] * i < MAX; i++)
  f[i] = f[i-1] * i;
  cin >> n >> k >> s;
  for (int i=0; i<n; i++)
  cin >> a[i];
  rec(0, 0, k);
  cout << ans;
 }