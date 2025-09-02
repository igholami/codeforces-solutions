#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main() {
 ios::sync_with_stdio(false);
  int cur = 100, ans = 100;
 int n;
 cin >> n;
 for (int i=0; i<n; i++) {
  int x; cin >> x;
  cur += x;
  ans = max(ans, cur);
 }
 cout << ans << "\n";
    return 0;
}