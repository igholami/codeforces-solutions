#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int Mod = 1e9 + 7;
const int INF = 1e9 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll n;
 cin >> n;
  ll mx = (n+1) * 8 + 1;
 ll a[3];
 ll tmp = n;
 for (ll i=1; i*i*i<=n; i++)
  if (n % i == 0)
   a[0] = i;
 n = n / a[0];
 for (ll i=1; i*i<=n; i++)
  if (n % i == 0)
   a[1] = i;
 a[2] = n / a[1];
 sort(a, a+3);
 ll mn = 1e18 + 7;
 do{
  mn = min(mn, (a[0] + 1) * (a[1] + 2) * (a[2] + 2) - tmp);
 }while (next_permutation(a, a+3));
 cout << mn << " " << mx << "\n";
 return 0;
}