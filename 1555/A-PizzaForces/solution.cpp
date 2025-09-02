#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
  int main() {
 int CNT;
 cin >> CNT;
 while (CNT--) {
  ll n;
  cin >> n;
  if (n < 6) {
   cout << 15 << "\n";
   continue;
  }
  if (n & 1)
   n += 1;
  cout << n / 2 * 5 << "\n";
 }
 return 0;
}