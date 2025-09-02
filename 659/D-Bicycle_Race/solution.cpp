#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 ll x[N], y[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 n++;
 for (int i=0; i<n; i++)
  cin >> x[i] >> y[i];
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  int j = (i+1) % n;
  int k = (i+2) % n;
  if ((x[j] - x[i]) * (y[k] - y[i]) - (x[k] - x[i]) * (y[j] - y[i])  > 0)
   ans++;
 }
 cout << ans << "\n";
 return 0;
}