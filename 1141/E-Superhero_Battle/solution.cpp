#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
ll p[N], q[N];
 int main()
{
 ios::sync_with_stdio(false);
  ll n, h;
 cin >> h >> n;
 for (int i=0; i<n; i++)
  cin >> p[i];
 int mn = 0;
 for (int i=0; i<n; i++)
 {
  q[i+1] = q[i] + p[i];
  if (h + q[i+1] <= 0)
  {
   cout << i+1 << "\n";
   return 0;
  }
  if (q[i+1] < q[mn])
   mn = i+1;
 }
 if (q[n] >= 0)
 {
  cout << "-1\n";
  return 0;
 }
 ll ans = (h + q[mn] - q[n] - 1) / -q[n] * n;
 h += ans / n * q[n];
 for (int i=0; i<n; i++)
  if (h + q[i+1] <= 0)
  {
   cout << ans + i+1 << "\n";
   return 0;
  }
 return 0;
}