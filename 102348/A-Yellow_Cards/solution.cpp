#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  int a[2], k[2];
 cin >> a[0] >> a[1];
 cin >> k[0] >> k[1];
 int n;
 cin >> n;
 if (k[0] > k[1])
 {
  swap(a[0], a[1]);
  swap(k[0], k[1]);
 }
 int mx = min(n / k[0], a[0]) + min(max(0, n - k[0] * a[0]) / k[1], a[1]);
 int most = (k[0] - 1) * a[0] + (k[1] - 1) * a[1];
 cout << max(0, n - most) << " " << mx << "\n";
  return 0;
}