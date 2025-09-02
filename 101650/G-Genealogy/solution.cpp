//sobskdrbhvk
#include <bits/stdc++.h>
 using namespace std;
 int main() {
 int n, k;
 cin >> n >> k;
 n++;
 int deg[n];
 memset(deg, 0, sizeof deg);
 for (int i = 1; i < n; i++) {
  int x;
  cin >> x;
  deg[x]++;
 }
 int ans = 0;
 for (int i = 0; i < n; i++) {
  if (deg[i] <= k) continue;
  deg[i] -= k;
  ans += (deg[i] + k - 2) / (k - 1);
 }
 cout << ans << endl;
 return 0;
}