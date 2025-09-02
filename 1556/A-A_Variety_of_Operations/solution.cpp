#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 void solve() {
 int a, b;
 cin >> a >> b;
 if ((a + b) % 2 != 0) {
  cout << "-1";
 } else if (a == 0 && b == 0) {
  cout << "0";
 } else if (a == -b || a == b) {
  cout << "1";
 }
 else
 {
  cout << 2;
 }
 cout << "\n";
}
 int main() {
 int CNT = 0;
 if (!CNT)
  cin >> CNT;
 while(CNT--) {
  solve();
 }
}