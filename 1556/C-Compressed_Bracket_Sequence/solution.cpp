#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1000 + 100;
ll a[N];
 void solve() {
 int n;
 cin >> n;
 for (int i=0; i<n; i++) {
  cin >> a[i];
 }
 ll ans = 0;
 for (int i=0; i<n; i+=2) {
  ll total = 1;
  a[i] -= 1;
  for (int j=i+1; j<n; j+=2) {
   ans += max(0LL, min(a[i] + 1, a[j]-total+1));
   if (a[j] - total > 0)
    a[i] -= a[j] - total, total = 0;
   else
    total -= a[j];
   total += a[j+1];
  }
 }
 cout << ans << "\n";
}
 int main() {
 int CNT = 1;
 if (!CNT)
  cin >> CNT;
 while(CNT--) {
  solve();
 }
}