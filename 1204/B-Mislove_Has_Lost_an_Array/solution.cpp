#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
 ll n, l, r;
 cin >> n >> l >> r;
 ll mn = (n - l) + (1 << l) - 1;
 ll mx = (n - r) * (1 << (r-1)) + (1 << r) - 1;
 cout << mn << " " << mx << "\n";
  return 0;
}