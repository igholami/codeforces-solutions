#include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 ll all[N * 60], tri[2][N * 60];
ll a[N], x[N];
  int main()
{
 int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=1; i<=n; i++)
  x[i] = x[i-1] ^ a[i-1];
   int cnt = 1;
 for (int i=0; i<=n; i++)
 {
  ll p = 0;
  ll t = x[i];
  for (int j=59; j>=0; j--)
  {
   if (tri[(t >> j) & 1][p] != 0)
    p = tri[(t >> j) & 1][p];
   else
    p = tri[(t >> j) & 1][p] = cnt++;
  }
  all[p]++;
 }
  ll mx = 0;
 for (int i=0; i<=n; i++)
 {
  ll t = ~(x[n] ^ x[i]);
  ll num = 0;
  ll p = 0;
  for (int j=59; j>=0; j--)
  {
   if (tri[(t >> j) & 1][p])
   {
    p = tri[(t >> j) & 1][p];
    num += ((t >> j) & 1) << j;
   }
   else if (tri[!((t >> j) & 1)][p])
   {
    p = tri[!((t >> j) & 1)][p];
    num += (!((t >> j) & 1)) << j;
   }
   else
    break;
  }
  if (all[p])
   mx = max(mx, (x[i] ^ x[n]) ^ num);
 }
  cout << mx << "\n";
 return 0;
}